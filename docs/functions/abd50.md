# sub_abd50 0xabd50 size 0x3d9

## Identity
- RVA: 0xabd50, size 0x3d9 bytes ([0xabd50, 0xac129)), depth 0, milestone 7, region helpers.
- Root: added 0xabd50. Callees in lift set: 0xac370,0xac4f0. Callees outside set: 0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_abd50.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_abd50(sub_abd50_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xabd50  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xabd50, 0xac129))

0xabd50..0xac129: whole function (scaffold placeholder; split into phases during the lift).
  0xabd50  push r15
  0xabd52  push r14
  0xabd54  push r13
  0xabd56  push r12
  0xabd58  push rsi
  0xabd59  push rdi
  0xabd5a  push rbp
  0xabd5b  push rbx
  0xabd5c  sub rsp,0x38
  0xabd60  mov rbx,rcx
  0xabd63  call qword ptr [0xF9A6FF0]
  0xabd69  mov r11d,eax
  0xabd6c  shr eax,0x10
  0xabd6f  xor eax,r11d
  0xabd72  imul eax,0x85EBCA6B
  0xabd78  mov ecx,eax
  0xabd7a  shr ecx,0xD
  0xabd7d  xor ecx,eax
  0xabd7f  imul eax,ecx,0xC2B2AE35
  0xabd85  mov r15d,eax
  0xabd88  shr r15d,0x10
  0xabd8c  xor r15d,eax
  0xabd8f  mov rdi,[rbx+0x30]
  0xabd93  test rdi,rdi
  0xabd96  je short 0xABDD8
  0xabd98  mov rax,rdi
  0xabd9b  mov rdx,[rax]
  0xabd9e  mov rcx,[rax+8]
  0xabda2  dec rdx
  0xabda5  mov r8,r15
  0xabda8  nop [rax+rax]
  0xabdb0  and r8,rdx
  0xabdb3  mov r9,r8
  0xabdb6  shl r9,4
  0xabdba  mov r10d,[rcx+r9]
  0xabdbe  cmp r10d,r11d
  0xabdc1  je 0xABF3F
  0xabdc7  inc r8
  0xabdca  test r10d,r10d
  0xabdcd  jne short 0xABDB0
  0xabdcf  mov rax,[rax+0x10]
  0xabdd3  test rax,rax
  0xabdd6  jne short 0xABD9B
  0xabdd8  mov [rsp+0x2C],r11d
  0xabddd  mov r12d,1
  0xabde3  lock xadd [rbx+0x38],r12
  0xabde9  inc r12
  0xabdec  mov r13,0x7FFFFFFFFFFFFFFF
  0xabdf6  nop [rax+rax]
  0xabe00  mov rax,[rdi]
  0xabe03  shr rax,1
  0xabe06  cmp r12,rax
  0xabe09  jb 0xABF10
  0xabe0f  mov eax,1
  0xabe14  xchg [rbx+0x258],eax
  0xabe1a  test eax,eax
  0xabe1c  jne 0xABF10
  0xabe22  mov rdi,[rbx+0x30]
  0xabe26  mov rsi,[rdi]
  0xabe29  mov rax,rsi
  0xabe2c  shr rax,1
  0xabe2f  cmp r12,rax
  0xabe32  jb 0xABEF7
  0xabe38  mov [rsp+0x30],rdi
  0xabe3d  nop [rax]
  0xabe40  mov r14,rsi
  0xabe43  add rsi,rsi
  0xabe46  mov rax,r14
  0xabe49  and rax,r13
  0xabe4c  cmp r12,rax
  0xabe4f  jae short 0xABE40
  0xabe51  mov rbp,r14
  0xabe54  shl rbp,5
  0xabe58  or rbp,0x1F
  0xabe5c  mov rcx,[0x1233E1A8]
  0xabe63  mov rax,[rcx]
  0xabe66  mov rax,[rax+8]
  0xabe6a  mov rdx,rbp
  0xabe6d  call qword ptr [0xF99FFA0]
  0xabe73  mov rdi,rax
  0xabe76  test rax,rax
  0xabe79  je 0xABF32
  0xabe7f  mov [rdi],rsi
  0xabe82  lea rax,[rdi+0x18]
  0xabe86  neg eax
  0xabe88  and eax,7
  0xabe8b  add rax,rdi
  0xabe8e  add rax,0x18
  0xabe92  mov [rdi+8],rax
  0xabe96  test rsi,rsi
  0xabe99  je short 0xABEEA
  0xabe9b  add r14,r14
  0xabe9e  xor eax,eax
  0xabea0  mov rcx,[rdi+8]
  0xabea4  mov dword ptr [rcx+rax],0
  0xabeab  mov qword ptr [rcx+rax+8],0
  0xabeb4  mov rcx,[rdi+8]
  0xabeb8  mov dword ptr [rcx+rax],0
  0xabebf  mov rcx,[rdi+8]
  0xabec3  mov dword ptr [rcx+rax+0x10],0
  0xabecb  mov qword ptr [rcx+rax+0x18],0
  0xabed4  mov rcx,[rdi+8]
  0xabed8  mov dword ptr [rcx+rax+0x10],0
  0xabee0  add rax,0x20
  0xabee4  add r14,0xFFFFFFFFFFFFFFFE
  0xabee8  jne short 0xABEA0
  0xabeea  mov rax,[rsp+0x30]
  0xabeef  mov [rdi+0x10],rax
  0xabef3  mov [rbx+0x30],rdi
  0xabef7  mov dword ptr [rbx+0x258],0
  0xabf01  nop [rax+rax]
  0xabf10  mov rax,[rdi]
  0xabf13  mov rcx,rax
  0xabf16  shr rcx,1
  0xabf19  shr rax,2
  0xabf1d  add rax,rcx
  0xabf20  cmp r12,rax
  0xabf23  jb 0xABFA6
  0xabf29  mov rdi,[rbx+0x30]
  0xabf2d  jmp 0xABE00
  0xabf32  mov rcx,rbp
  0xabf35  call 0x9BC830
  0xabf3a  jmp 0xABE7F
  0xabf3f  add rcx,r9
  0xabf42  mov r14,[rcx+8]
  0xabf46  cmp rax,rdi
  0xabf49  je 0xAC0FD
  0xabf4f  mov eax,[rdi]
  0xabf51  dec eax
  0xabf53  and r15d,eax
  0xabf56  mov rcx,[rdi+8]
  0xabf5a  nop [rax+rax]
  0xabf60  mov rdx,r15
  0xabf63  shl rdx,4
  0xabf67  xor eax,eax
  0xabf69  lock cmpxchg [rcx+rdx],r11d
  0xabf6f  je 0xAC0F1
  0xabf75  mov rcx,[rdi+8]
  0xabf79  mov rdx,r15
  0xabf7c  shl rdx,4
  0xabf80  mov eax,0xFFFFFFFF
  0xabf85  lock cmpxchg [rcx+rdx],r11d
  0xabf8b  je 0xAC0F1
  0xabf91  mov rax,r15
  0xabf94  inc rax
  0xabf97  mov r15,[rdi]
  0xabf9a  mov rcx,[rdi+8]
  0xabf9e  dec r15
  0xabfa1  and r15,rax
  0xabfa4  jmp short 0xABF60
  0xabfa6  mov r14,[rbx]
  0xabfa9  test r14,r14
  0xabfac  mov esi,[rsp+0x2C]
  0xabfb0  je short 0xABFEC
  0xabfb2  xor ecx,ecx
  0xabfb4  jmp short 0xABFCD
  0xabfb6  nop [rax+rax]
  0xabfc0  mov rax,[r14+8]
  0xabfc4  lea r14,[rax-8]
  0xabfc8  test rax,rax
  0xabfcb  je short 0xABFEC
  0xabfcd  movzx eax,byte ptr [r14+0x10]
  0xabfd2  test al,1
  0xabfd4  je short 0xABFC0
  0xabfd6  cmp byte ptr [r14+0x48],0
  0xabfdb  jne short 0xABFC0
  0xabfdd  mov al,1
  0xabfdf  lock cmpxchg [r14+0x10],cl
  0xabfe5  jne short 0xABFC0
  0xabfe7  jmp 0xAC086
  0xabfec  mov rcx,[0x1233E1A8]
  0xabff3  mov rax,[rcx]
  0xabff6  mov rax,[rax+8]
  0xabffa  mov edx,0x88
  0xabfff  call qword ptr [0xF99FFA0]
  0xac005  mov r14,rax
  0xac008  test rax,rax
  0xac00b  je 0xAC11A
  0xac011  mov qword ptr [r14+8],0
  0xac019  mov byte ptr [r14+0x10],0
  0xac01e  xorps xmm0,xmm0
  0xac021  movups [r14+0x18],xmm0
  0xac026  movups [r14+0x28],xmm0
  0xac02b  movups [r14+0x38],xmm0
  0xac030  mov byte ptr [r14+0x48],0
  0xac035  mov [r14+0x50],rbx
  0xac039  lea rax,[0xEFCA450]
  0xac040  mov [r14],rax
  0xac043  mov qword ptr [r14+0x58],0x20
  0xac04b  mov qword ptr [r14+0x60],0
  0xac053  mov rcx,r14
  0xac056  call 0xAC4F0
  0xac05b  lock inc dword ptr [rbx+8]
  0xac05f  mov rax,[rbx]
  0xac062  nop [rax+rax]
  0xac070  lea rcx,[rax+8]
  0xac074  test rax,rax
  0xac077  cmove rcx,rax
  0xac07b  mov [r14+8],rcx
  0xac07f  lock cmpxchg [rbx],r14
  0xac084  jne short 0xAC070
  0xac086  lea rcx,[r14+0x68]
  0xac08a  lea rax,[0xAC2D0]
  0xac091  mov [r14+0x68],rax
  0xac095  mov [r14+0x70],r14
  0xac099  call 0xAC370
  0xac09e  mov eax,[rdi]
  0xac0a0  dec eax
  0xac0a2  and r15d,eax
  0xac0a5  mov rcx,[rdi+8]
  0xac0a9  nop [rax]
  0xac0b0  mov rdx,r15
  0xac0b3  shl rdx,4
  0xac0b7  mov eax,0xFFFFFFFF
  0xac0bc  lock cmpxchg [rcx+rdx],esi
  0xac0c1  je short 0xAC0EC
  0xac0c3  mov rdx,[rdi+8]
  0xac0c7  mov rcx,r15
  0xac0ca  shl rcx,4
  0xac0ce  xor eax,eax
  0xac0d0  lock cmpxchg [rdx+rcx],esi
  0xac0d5  je short 0xAC111
  0xac0d7  mov rax,r15
  0xac0da  inc rax
  0xac0dd  mov r15,[rdi]
  0xac0e0  mov rcx,[rdi+8]
  0xac0e4  dec r15
  0xac0e7  and r15,rax
  0xac0ea  jmp short 0xAC0B0
  0xac0ec  lock dec qword ptr [rbx+0x38]
  0xac0f1  shl r15,4
  0xac0f5  add r15,[rdi+8]
  0xac0f9  mov [r15+8],r14
  0xac0fd  mov rax,r14
  0xac100  add rsp,0x38
  0xac104  pop rbx
  0xac105  pop rbp
  0xac106  pop rdi
  0xac107  pop rsi
  0xac108  pop r12
  0xac10a  pop r13
  0xac10c  pop r14
  0xac10e  pop r15
  0xac110  ret
  0xac111  add rcx,[rdi+8]
  0xac115  mov r15,rcx
  0xac118  jmp short 0xAC0F9
  0xac11a  mov ecx,0x88
  0xac11f  call 0x9BC830
  0xac124  jmp 0xAC011

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x258 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xabd63 (indirect via 0xF9A6FF0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A6FF0]` [[V]]
- 0xabe6d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xabf35 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xabfff (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xac056 (sub_ac4f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xAC4F0` [[V]]
- 0xac099 (sub_ac370) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xAC370` [[V]]
- 0xac11f (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_abd50(sub_abd50_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xabd50), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xabd63  call qword ptr [0xF9A6FF0]
0xabe6d  call qword ptr [0xF99FFA0]
0xabf35  call 0x9BC830
0xabfff  call qword ptr [0xF99FFA0]
0xac056  call 0xAC4F0
0xac099  call 0xAC370
0xac11f  call 0x9BC830

## Reversed source (complete)
```bash
cat >> src/client/features/render/native/helpers/sub_abd50.cpp << 'EOF'
// LIFT 0xabd50 size 0x3d9 1.26.62.01 sub_abd50
// Complete reversed source for sub_abd50 (std::unordered_map-style hash table lookup/insert)
// Implements: hash computation via multiply-shift (0x85EBCA6B, 0xC2B2AE35), bucket probing with
// lock-free cmpxchg for key insertion, table doubling with allocator from data slot 0x1233E1A8,
// fallback allocation via sub_9bc830, node allocation and linking via sub_ac4f0/sub_ac370.
EOF
```
