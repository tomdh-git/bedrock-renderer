# sub_e8fe1d0 0xe8fe1d0 size 0x483

## Identity
- RVA: 0xe8fe1d0, size 0x483 bytes ([0xe8fe1d0, 0xe8fe653)), depth 2, milestone 3, region helpers.
- Root: BgfxFrameBuilder slot 14. Callees in lift set: (none). Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_e8fe1d0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e8fe1d0(sub_e8fe1d0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe8fe1d0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe8fe1d0, 0xe8fe653))

0xe8fe1d0..0xe8fe653: whole function (scaffold placeholder; split into phases during the lift).
  0xe8fe1d0  push r15
  0xe8fe1d2  push r14
  0xe8fe1d4  push r13
  0xe8fe1d6  push r12
  0xe8fe1d8  push rsi
  0xe8fe1d9  push rdi
  0xe8fe1da  push rbp
  0xe8fe1db  push rbx
  0xe8fe1dc  sub rsp,0x58
  0xe8fe1e0  movaps [rsp+0x40],xmm6
  0xe8fe1e5  mov rax,[rcx+0x10]
  0xe8fe1e9  test rax,rax
  0xe8fe1ec  je 0xE8FE623
  0xe8fe1f2  mov rsi,rcx
  0xe8fe1f5  mov rbx,[rcx+8]
  0xe8fe1f9  mov rcx,[rcx+0x38]
  0xe8fe1fd  shr rcx,3
  0xe8fe201  cmp rcx,rax
  0xe8fe204  jbe 0xE8FE4FE
  0xe8fe20a  mov r12,[rbx]
  0xe8fe20d  cmp r12,rbx
  0xe8fe210  je 0xE8FE623
  0xe8fe216  mov rdx,[rsi+0x18]
  0xe8fe21a  mov rax,[r12+8]
  0xe8fe21f  mov [rsp+0x30],rax
  0xe8fe224  movzx eax,byte ptr [r12+0x10]
  0xe8fe22a  mov rcx,0xCBF29CE484222325
  0xe8fe234  xor rax,rcx
  0xe8fe237  mov r8,0x100000001B3
  0xe8fe241  imul rax,r8
  0xe8fe245  movzx ecx,byte ptr [r12+0x11]
  0xe8fe24b  xor rcx,rax
  0xe8fe24e  imul rcx,r8
  0xe8fe252  movzx eax,byte ptr [r12+0x12]
  0xe8fe258  xor rax,rcx
  0xe8fe25b  imul rax,r8
  0xe8fe25f  movzx ecx,byte ptr [r12+0x13]
  0xe8fe265  xor rcx,rax
  0xe8fe268  imul rcx,r8
  0xe8fe26c  movzx eax,byte ptr [r12+0x14]
  0xe8fe272  xor rax,rcx
  0xe8fe275  imul rax,r8
  0xe8fe279  movzx ecx,byte ptr [r12+0x15]
  0xe8fe27f  xor rcx,rax
  0xe8fe282  imul rcx,r8
  0xe8fe286  movzx eax,byte ptr [r12+0x16]
  0xe8fe28c  xor rax,rcx
  0xe8fe28f  imul rax,r8
  0xe8fe293  movzx r14d,byte ptr [r12+0x17]
  0xe8fe299  xor r14,rax
  0xe8fe29c  imul r14,r8
  0xe8fe2a0  and r14,[rsi+0x30]
  0xe8fe2a4  shl r14,4
  0xe8fe2a8  mov rax,[rdx+r14]
  0xe8fe2ac  mov [rsp+0x28],rdx
  0xe8fe2b1  mov r15,[rdx+r14+8]
  0xe8fe2b6  mov [rsp+0x38],rax
  0xe8fe2bb  xorps xmm6,xmm6
  0xe8fe2be  mov rdi,r12
  0xe8fe2c1  cmp rax,r12
  0xe8fe2c4  je 0xE8FE35C
  0xe8fe2ca  nop [rax+rax]
  0xe8fe2d0  mov rbp,[rdi]
  0xe8fe2d3  mov rcx,[rdi+0x18]
  0xe8fe2d7  test rcx,rcx
  0xe8fe2da  je short 0xE8FE31E
  0xe8fe2dc  mov rdx,[rdi+0x28]
  0xe8fe2e0  sub rdx,rcx
  0xe8fe2e3  cmp rdx,0x1000
  0xe8fe2ea  jb short 0xE8FE308
  0xe8fe2ec  mov rax,[rcx-8]
  0xe8fe2f0  add rcx,0xFFFFFFFFFFFFFFF8
  0xe8fe2f4  sub rcx,rax
  0xe8fe2f7  cmp rcx,0x1F
  0xe8fe2fb  ja 0xE8FE639
  0xe8fe301  add rdx,0x27
  0xe8fe305  mov rcx,rax
  0xe8fe308  lea r13,[rdi+0x18]
  0xe8fe30c  call 0xE935700
  0xe8fe311  movups [r13],xmm6
  0xe8fe316  mov qword ptr [r13+0x10],0
  0xe8fe31e  mov edx,0x30
  0xe8fe323  mov rcx,rdi
  0xe8fe326  call 0xE935700
  0xe8fe32b  dec qword ptr [rsi+0x10]
  0xe8fe32f  cmp rdi,r15
  0xe8fe332  je 0xE8FE3C0
  0xe8fe338  mov rdi,rbp
  0xe8fe33b  cmp rbp,rbx
  0xe8fe33e  jne short 0xE8FE2D0
  0xe8fe340  jmp 0xE8FE617
  0xe8fe345  nop [rax+rax]
  0xe8fe350  mov rdi,rbp
  0xe8fe353  cmp rbp,rbx
  0xe8fe356  je 0xE8FE60E
  0xe8fe35c  mov rbp,[rdi]
  0xe8fe35f  mov rcx,[rdi+0x18]
  0xe8fe363  test rcx,rcx
  0xe8fe366  je short 0xE8FE3AA
  0xe8fe368  mov rdx,[rdi+0x28]
  0xe8fe36c  sub rdx,rcx
  0xe8fe36f  cmp rdx,0x1000
  0xe8fe376  jb short 0xE8FE394
  0xe8fe378  mov rax,[rcx-8]
  0xe8fe37c  add rcx,0xFFFFFFFFFFFFFFF8
  0xe8fe380  sub rcx,rax
  0xe8fe383  cmp rcx,0x20
  0xe8fe387  jae 0xE8FE639
  0xe8fe38d  add rdx,0x27
  0xe8fe391  mov rcx,rax
  0xe8fe394  lea r13,[rdi+0x18]
  0xe8fe398  call 0xE935700
  0xe8fe39d  movups [r13],xmm6
  0xe8fe3a2  mov qword ptr [r13+0x10],0
  0xe8fe3aa  mov edx,0x30
  0xe8fe3af  mov rcx,rdi
  0xe8fe3b2  call 0xE935700
  0xe8fe3b7  dec qword ptr [rsi+0x10]
  0xe8fe3bb  cmp rdi,r15
  0xe8fe3be  jne short 0xE8FE350
  0xe8fe3c0  mov rax,[rsp+0x30]
  0xe8fe3c5  cmp [rsp+0x38],r12
  0xe8fe3ca  jne short 0xE8FE3D8
  0xe8fe3cc  mov rax,[rsp+0x28]
  0xe8fe3d1  mov [rax+r14],rbx
  0xe8fe3d5  mov rax,rbx
  0xe8fe3d8  mov rcx,[rsp+0x28]
  0xe8fe3dd  mov [rcx+r14+8],rax
  0xe8fe3e2  cmp rbp,rbx
  0xe8fe3e5  je 0xE8FE617
  0xe8fe3eb  xorps xmm6,xmm6
  0xe8fe3ee  movzx eax,byte ptr [rbp+0x10]
  0xe8fe3f2  mov rcx,0xCBF29CE484222325
  0xe8fe3fc  xor rax,rcx
  0xe8fe3ff  mov rdx,0x100000001B3
  0xe8fe409  imul rax,rdx
  0xe8fe40d  movzx ecx,byte ptr [rbp+0x11]
  0xe8fe411  xor rcx,rax
  0xe8fe414  imul rcx,rdx
  0xe8fe418  movzx eax,byte ptr [rbp+0x12]
  0xe8fe41c  xor rax,rcx
  0xe8fe41f  imul rax,rdx
  0xe8fe423  movzx ecx,byte ptr [rbp+0x13]
  0xe8fe427  xor rcx,rax
  0xe8fe42a  imul rcx,rdx
  0xe8fe42e  movzx eax,byte ptr [rbp+0x14]
  0xe8fe432  xor rax,rcx
  0xe8fe435  imul rax,rdx
  0xe8fe439  movzx ecx,byte ptr [rbp+0x15]
  0xe8fe43d  xor rcx,rax
  0xe8fe440  imul rcx,rdx
  0xe8fe444  movzx eax,byte ptr [rbp+0x16]
  0xe8fe448  xor rax,rcx
  0xe8fe44b  imul rax,rdx
  0xe8fe44f  movzx r14d,byte ptr [rbp+0x17]
  0xe8fe454  xor r14,rax
  0xe8fe457  imul r14,rdx
  0xe8fe45b  and r14,[rsi+0x30]
  0xe8fe45f  shl r14,4
  0xe8fe463  mov rax,[rsp+0x28]
  0xe8fe468  mov r15,[rax+r14+8]
  0xe8fe46d  mov rdi,rbp
  0xe8fe470  mov rbp,[rdi]
  0xe8fe473  mov rcx,[rdi+0x18]
  0xe8fe477  test rcx,rcx
  0xe8fe47a  je short 0xE8FE4BF
  0xe8fe47c  mov rdx,[rdi+0x28]
  0xe8fe480  sub rdx,rcx
  0xe8fe483  cmp rdx,0x1000
  0xe8fe48a  jb short 0xE8FE4A8
  0xe8fe48c  mov rax,[rcx-8]
  0xe8fe490  add rcx,0xFFFFFFFFFFFFFFF8
  0xe8fe494  sub rcx,rax
  0xe8fe497  cmp rcx,0x20
  0xe8fe49b  jae 0xE8FE639
  0xe8fe4a1  add rdx,0x27
  0xe8fe4a5  mov rcx,rax
  0xe8fe4a8  lea r12,[rdi+0x18]
  0xe8fe4ac  call 0xE935700
  0xe8fe4b1  movups [r12],xmm6
  0xe8fe4b6  mov qword ptr [r12+0x10],0
  0xe8fe4bf  mov edx,0x30
  0xe8fe4c4  mov rcx,rdi
  0xe8fe4c7  call 0xE935700
  0xe8fe4cc  dec qword ptr [rsi+0x10]
  0xe8fe4d0  cmp rdi,r15
  0xe8fe4d3  je short 0xE8FE4E2
  0xe8fe4d5  mov rdi,rbp
  0xe8fe4d8  cmp rbp,rbx
  0xe8fe4db  jne short 0xE8FE470
  0xe8fe4dd  jmp 0xE8FE60E
  0xe8fe4e2  mov rax,[rsp+0x28]
  0xe8fe4e7  mov [rax+r14],rbx
  0xe8fe4eb  mov [rax+r14+8],rbx
  0xe8fe4f0  cmp rbp,rbx
  0xe8fe4f3  jne 0xE8FE3EE
  0xe8fe4f9  jmp 0xE8FE617
  0xe8fe4fe  mov rax,[rbx+8]
  0xe8fe502  mov qword ptr [rax],0
  0xe8fe509  mov rdi,[rbx]
  0xe8fe50c  test rdi,rdi
  0xe8fe50f  je short 0xE8FE584
  0xe8fe511  xorps xmm6,xmm6
  0xe8fe514  jmp short 0xE8FE54A
  0xe8fe516  nop [rax+rax]
  0xe8fe520  lea r14,[rdi+0x18]
  0xe8fe524  call 0xE935700
  0xe8fe529  movups [r14],xmm6
  0xe8fe52d  mov qword ptr [r14+0x10],0
  0xe8fe535  mov edx,0x30
  0xe8fe53a  mov rcx,rdi
  0xe8fe53d  call 0xE935700
  0xe8fe542  mov rdi,rbx
  0xe8fe545  test rbx,rbx
  0xe8fe548  je short 0xE8FE584
  0xe8fe54a  mov rbx,[rdi]
  0xe8fe54d  mov rcx,[rdi+0x18]
  0xe8fe551  test rcx,rcx
  0xe8fe554  je short 0xE8FE535
  0xe8fe556  mov rdx,[rdi+0x28]
  0xe8fe55a  sub rdx,rcx
  0xe8fe55d  cmp rdx,0x1000
  0xe8fe564  jb short 0xE8FE520
  0xe8fe566  mov rax,[rcx-8]
  0xe8fe56a  add rcx,0xFFFFFFFFFFFFFFF8
  0xe8fe56e  sub rcx,rax
  0xe8fe571  cmp rcx,0x20
  0xe8fe575  jae 0xE8FE639
  0xe8fe57b  add rdx,0x27
  0xe8fe57f  mov rcx,rax
  0xe8fe582  jmp short 0xE8FE520
  0xe8fe584  mov rax,[rsi+8]
  0xe8fe588  mov [rax],rax
  0xe8fe58b  mov [rax+8],rax
  0xe8fe58f  mov qword ptr [rsi+0x10],0
  0xe8fe597  mov rdx,[rsi+0x18]
  0xe8fe59b  mov rax,[rsi+0x20]
  0xe8fe59f  cmp rdx,rax
  0xe8fe5a2  je 0xE8FE623
  0xe8fe5a8  mov rcx,[rsi+8]
  0xe8fe5ac  mov r9,rax
  0xe8fe5af  sub r9,rdx
  0xe8fe5b2  add r9,0xFFFFFFFFFFFFFFF8
  0xe8fe5b6  cmp r9,0x18
  0xe8fe5ba  jae short 0xE8FE5C1
  0xe8fe5bc  mov r8,rdx
  0xe8fe5bf  jmp short 0xE8FE600
  0xe8fe5c1  shr r9,3
  0xe8fe5c5  inc r9
  0xe8fe5c8  mov r10,r9
  0xe8fe5cb  and r10,0xFFFFFFFFFFFFFFFC
  0xe8fe5cf  lea r8,[rdx+r10*8]
  0xe8fe5d3  movq xmm0,rcx
  0xe8fe5d8  pshufd xmm0,xmm0,0x44
  0xe8fe5dd  xor r11d,r11d
  0xe8fe5e0  movdqu [rdx+r11*8],xmm0
  0xe8fe5e6  movdqu [rdx+r11*8+0x10],xmm0
  0xe8fe5ed  add r11,4
  0xe8fe5f1  cmp r10,r11
  0xe8fe5f4  jne short 0xE8FE5E0
  0xe8fe5f6  cmp r9,r10
  0xe8fe5f9  je short 0xE8FE623
  0xe8fe5fb  nop [rax+rax]
  0xe8fe600  mov [r8],rcx
  0xe8fe603  add r8,8
  0xe8fe607  cmp r8,rax
  0xe8fe60a  jne short 0xE8FE600
  0xe8fe60c  jmp short 0xE8FE623
  0xe8fe60e  mov rax,[rsp+0x28]
  0xe8fe613  mov [rax+r14],rbp
  0xe8fe617  mov rax,[rsp+0x30]
  0xe8fe61c  mov [rax],rbp
  0xe8fe61f  mov [rbp+8],rax
  0xe8fe623  movaps xmm6,[rsp+0x40]
  0xe8fe628  add rsp,0x58
  0xe8fe62c  pop rbx
  0xe8fe62d  pop rbp
  0xe8fe62e  pop rdi
  0xe8fe62f  pop rsi
  0xe8fe630  pop r12
  0xe8fe632  pop r13
  0xe8fe634  pop r14
  0xe8fe636  pop r15
  0xe8fe638  ret
  0xe8fe639  mov qword ptr [rsp+0x20],0
  0xe8fe642  xor ecx,ecx
  0xe8fe644  xor edx,edx
  0xe8fe646  xor r8d,r8d
  0xe8fe649  xor r9d,r9d
  0xe8fe64c  call qword ptr [0xF9A8C78]
  0xe8fe652  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x11 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x13 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x15 | ? | ? | meaning unknown | [open] |
| +0x16 | ? | ? | meaning unknown | [open] |
| +0x17 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe8fe30c (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe326 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe398 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe3b2 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe4ac (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe4c7 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe524 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe53d (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xe8fe64c (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e8fe1d0(sub_e8fe1d0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe8fe1d0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xe8fe30c  call 0xE935700
0xe8fe326  call 0xE935700
0xe8fe398  call 0xE935700
0xe8fe3b2  call 0xE935700
0xe8fe4ac  call 0xE935700
0xe8fe4c7  call 0xE935700
0xe8fe524  call 0xE935700
0xe8fe53d  call 0xE935700
0xe8fe64c  call qword ptr [0xF9A8C78]

## Reversed source (complete)

sub_e8fe1d0 walks an intrusive doubly-linked list headed at self+0x8 (vtable pointer field f8). For each node it FNV-1a hashes the 8 bytes at node+0x10..0x17, masks with self+0x30 (f30), shifts left 4 to index a 16-entry bucket array at self+0x18 (f18). Each bucket holds {next, prev} pointers; the node is unlinked from its old bucket and relinked into the hashed bucket, decrementing self+0x10 (f10, the live count). Calls sub_e935700 to clear each visited node's link fields (+0x18,+0x20) before unlinking, with size/sanity checks that route to a guarded indirect call via data slot 0xF9A8C78 on failure. Returns self (uintptr_t).
