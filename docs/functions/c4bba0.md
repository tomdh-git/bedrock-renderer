# sub_c4bba0 0xc4bba0 size 0x2ca

## Identity
- RVA: 0xc4bba0, size 0x2ca bytes ([0xc4bba0, 0xc4be6a)), depth 0, milestone 7, region helpers.
- Root: added 0xc4bba0. Callees in lift set: (none). Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_c4bba0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c4bba0(sub_c4bba0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc4bba0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc4bba0, 0xc4be6a))

0xc4bba0..0xc4be6a: whole function (scaffold placeholder; split into phases during the lift).
  0xc4bba0  push r15
  0xc4bba2  push r14
  0xc4bba4  push r13
  0xc4bba6  push r12
  0xc4bba8  push rsi
  0xc4bba9  push rdi
  0xc4bbaa  push rbp
  0xc4bbab  push rbx
  0xc4bbac  sub rsp,0x48
  0xc4bbb0  mov rdi,r8
  0xc4bbb3  mov r14,rdx
  0xc4bbb6  mov [rsp+0x40],rcx
  0xc4bbbb  sub rdi,rdx
  0xc4bbbe  mov r15,rdx
  0xc4bbc1  cmp rdi,0x30
  0xc4bbc5  jl 0xC4BE4D
  0xc4bbcb  shr rdi,4
  0xc4bbcf  mov rcx,0xAAAAAAAAAAAAAAAB
  0xc4bbd9  cmp qword ptr [r9+0x20],0x10
  0xc4bbde  jb short 0xC4BBE6
  0xc4bbe0  mov rax,[r9+8]
  0xc4bbe4  jmp short 0xC4BBEA
  0xc4bbe6  lea rax,[r9+8]
  0xc4bbea  mov [rsp+0x28],rax
  0xc4bbef  imul rdi,rcx
  0xc4bbf3  mov rax,[r9]
  0xc4bbf6  mov [rsp+0x38],rax
  0xc4bbfb  mov r9,[r9+0x18]
  0xc4bbff  mov rbx,rdi
  0xc4bc02  mov [rsp+0x30],r9
  0xc4bc07  jmp short 0xC4BC2C
  0xc4bc09  nop [rax]
  0xc4bc10  add rsi,0x30
  0xc4bc14  not rbx
  0xc4bc17  add rbx,rdi
  0xc4bc1a  mov r14,rsi
  0xc4bc1d  mov rdi,rbx
  0xc4bc20  mov r15,r14
  0xc4bc23  test rbx,rbx
  0xc4bc26  jle 0xC4BE4D
  0xc4bc2c  shr rbx,1
  0xc4bc2f  mov rax,rbx
  0xc4bc32  shl rax,4
  0xc4bc36  lea r13,[rax+rax*2]
  0xc4bc3a  lea rsi,[r14+r13]
  0xc4bc3e  mov rax,[r14+r13]
  0xc4bc42  cmp rax,[rsp+0x38]
  0xc4bc47  jne short 0xC4BC60
  0xc4bc49  cmp qword ptr [rsi+0x20],0x10
  0xc4bc4e  jb short 0xC4BC70
  0xc4bc50  mov r15,[rsi+8]
  0xc4bc54  jmp short 0xC4BC74
  0xc4bc56  nop [rax+rax]
  0xc4bc60  jb short 0xC4BC10
  0xc4bc62  ja short 0xC4BC1D
  0xc4bc64  jmp short 0xC4BCE1
  0xc4bc66  nop [rax+rax]
  0xc4bc70  lea r15,[rsi+8]
  0xc4bc74  mov r12,[rsi+0x18]
  0xc4bc78  mov rbp,r9
  0xc4bc7b  cmp r9,r12
  0xc4bc7e  jb short 0xC4BC83
  0xc4bc80  mov rbp,r12
  0xc4bc83  mov rcx,r15
  0xc4bc86  mov rdx,[rsp+0x28]
  0xc4bc8b  mov r8,rbp
  0xc4bc8e  call 0xEEC6EB0
  0xc4bc93  xor ecx,ecx
  0xc4bc95  mov r9,[rsp+0x30]
  0xc4bc9a  cmp r12,r9
  0xc4bc9d  setb cl
  0xc4bca0  xor edx,edx
  0xc4bca2  test eax,eax
  0xc4bca4  sets dl
  0xc4bca7  cmovne ecx,edx
  0xc4bcaa  test cl,cl
  0xc4bcac  jne 0xC4BC10
  0xc4bcb2  mov rcx,[rsp+0x28]
  0xc4bcb7  mov rdx,r15
  0xc4bcba  mov r8,rbp
  0xc4bcbd  call 0xEEC6EB0
  0xc4bcc2  mov r9,[rsp+0x30]
  0xc4bcc7  xor ecx,ecx
  0xc4bcc9  cmp r9,r12
  0xc4bccc  setb cl
  0xc4bccf  xor edx,edx
  0xc4bcd1  test eax,eax
  0xc4bcd3  sets dl
  0xc4bcd6  cmovne ecx,edx
  0xc4bcd9  test cl,cl
  0xc4bcdb  jne 0xC4BC1D
  0xc4bce1  mov r15,r14
  0xc4bce4  test rbx,rbx
  0xc4bce7  je 0xC4BD8C
  0xc4bced  mov r14,rbx
  0xc4bcf0  jmp short 0xC4BD0C
  0xc4bcf2  nop [rax+rax]
  0xc4bd00  mov rbx,r14
  0xc4bd03  test r14,r14
  0xc4bd06  jle 0xC4BD8C
  0xc4bd0c  shr r14,1
  0xc4bd0f  lea rax,[r14+r14*2]
  0xc4bd13  shl rax,4
  0xc4bd17  lea r12,[r15+rax]
  0xc4bd1b  mov rcx,[rsp+0x38]
  0xc4bd20  cmp [r15+rax],rcx
  0xc4bd24  setb cl
  0xc4bd27  jne short 0xC4BD76
  0xc4bd29  cmp qword ptr [r12+0x20],0x10
  0xc4bd2f  jb short 0xC4BD40
  0xc4bd31  mov rcx,[r12+8]
  0xc4bd36  jmp short 0xC4BD45
  0xc4bd38  nop [rax+rax]
  0xc4bd40  lea rcx,[r12+8]
  0xc4bd45  mov rbp,[r12+0x18]
  0xc4bd4a  mov r8,r9
  0xc4bd4d  cmp r9,rbp
  0xc4bd50  jb short 0xC4BD55
  0xc4bd52  mov r8,rbp
  0xc4bd55  mov rdx,[rsp+0x28]
  0xc4bd5a  call 0xEEC6EB0
  0xc4bd5f  xor ecx,ecx
  0xc4bd61  mov r9,[rsp+0x30]
  0xc4bd66  cmp rbp,r9
  0xc4bd69  setb cl
  0xc4bd6c  xor edx,edx
  0xc4bd6e  test eax,eax
  0xc4bd70  sets dl
  0xc4bd73  cmovne ecx,edx
  0xc4bd76  test cl,cl
  0xc4bd78  je short 0xC4BD00
  0xc4bd7a  add r12,0x30
  0xc4bd7e  not r14
  0xc4bd81  add r14,rbx
  0xc4bd84  mov r15,r12
  0xc4bd87  jmp 0xC4BD00
  0xc4bd8c  shl rdi,4
  0xc4bd90  lea rdi,[rdi+rdi*2]
  0xc4bd94  add rsi,0x30
  0xc4bd98  sub rdi,r13
  0xc4bd9b  add rdi,0xFFFFFFFFFFFFFFD0
  0xc4bd9f  test rdi,rdi
  0xc4bda2  jle 0xC4BE4A
  0xc4bda8  shr rdi,4
  0xc4bdac  mov rax,0xAAAAAAAAAAAAAAAB
  0xc4bdb6  imul rdi,rax
  0xc4bdba  mov rbx,rdi
  0xc4bdbd  jmp short 0xC4BDCC
  0xc4bdbf  nop
  0xc4bdc0  mov rdi,rbx
  0xc4bdc3  test rbx,rbx
  0xc4bdc6  jle 0xC4BE4A
  0xc4bdcc  shr rbx,1
  0xc4bdcf  lea rax,[rbx+rbx*2]
  0xc4bdd3  shl rax,4
  0xc4bdd7  lea r14,[rsi+rax]
  0xc4bddb  mov rcx,[rsp+0x38]
  0xc4bde0  cmp rcx,[rsi+rax]
  0xc4bde4  setb cl
  0xc4bde7  jne short 0xC4BE34
  0xc4bde9  cmp qword ptr [r14+0x20],0x10
  0xc4bdee  jb short 0xC4BE00
  0xc4bdf0  mov rdx,[r14+8]
  0xc4bdf4  jmp short 0xC4BE04
  0xc4bdf6  nop [rax+rax]
  0xc4be00  lea rdx,[r14+8]
  0xc4be04  mov r12,[r14+0x18]
  0xc4be08  mov r8,r12
  0xc4be0b  cmp r12,r9
  0xc4be0e  jb short 0xC4BE13
  0xc4be10  mov r8,r9
  0xc4be13  mov rcx,[rsp+0x28]
  0xc4be18  call 0xEEC6EB0
  0xc4be1d  mov r9,[rsp+0x30]
  0xc4be22  xor ecx,ecx
  0xc4be24  cmp r9,r12
  0xc4be27  setb cl
  0xc4be2a  xor edx,edx
  0xc4be2c  test eax,eax
  0xc4be2e  sets dl
  0xc4be31  cmovne ecx,edx
  0xc4be34  test cl,cl
  0xc4be36  jne short 0xC4BDC0
  0xc4be38  add r14,0x30
  0xc4be3c  not rbx
  0xc4be3f  add rbx,rdi
  0xc4be42  mov rsi,r14
  0xc4be45  jmp 0xC4BDC0
  0xc4be4a  mov r14,rsi
  0xc4be4d  mov rax,[rsp+0x40]
  0xc4be52  mov [rax],r15
  0xc4be55  mov [rax+8],r14
  0xc4be59  add rsp,0x48
  0xc4be5d  pop rbx
  0xc4be5e  pop rbp
  0xc4be5f  pop rdi
  0xc4be60  pop rsi
  0xc4be61  pop r12
  0xc4be63  pop r13
  0xc4be65  pop r14
  0xc4be67  pop r15
  0xc4be69  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc4bc8e (sub_eec6eb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EB0` [[V]]
- 0xc4bcbd (sub_eec6eb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EB0` [[V]]
- 0xc4bd5a (sub_eec6eb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EB0` [[V]]
- 0xc4be18 (sub_eec6eb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EB0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c4bba0(sub_c4bba0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc4bba0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc4bc8e  call 0xEEC6EB0
0xc4bcbd  call 0xEEC6EB0
0xc4bd5a  call 0xEEC6EB0
0xc4be18  call 0xEEC6EB0

## Reversed source (complete)
sub_c4bba0(out, a1, a2, a3) performs an equal_range-style binary search over a
sorted array of 0x30-byte records described by a3 (key at +0, data base at +8,
limit at +18, size flag at +20). When a2-a1 <s 0x30 it writes a null pair to
the output pointer (rcx) and returns it. Otherwise it searches for the range of
records whose key (f0) equals a3->key, using ::native::sub_eec6eb0 (memcmp) to
compare record data buffers, and writes the [first, last) pair to the output.
