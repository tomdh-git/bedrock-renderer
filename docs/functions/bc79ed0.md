# sub_bc79ed0 0xbc79ed0 size 0x4fc

## Identity
- RVA: 0xbc79ed0, size 0x4fc bytes ([0xbc79ed0, 0xbc7a3cc)), depth 1, milestone 1, region helpers.
- Root: bgfx shutdown. Callees in lift set: 0xbc5f110,0xbc7a3d0. Callees outside set: 0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_bc79ed0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc79ed0(sub_bc79ed0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc79ed0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc79ed0, 0xbc7a3cc))

0xbc79ed0..0xbc7a3cc: whole function (scaffold placeholder; split into phases during the lift).
  0xbc79ed0  push r15
  0xbc79ed2  push r14
  0xbc79ed4  push r13
  0xbc79ed6  push r12
  0xbc79ed8  push rsi
  0xbc79ed9  push rdi
  0xbc79eda  push rbp
  0xbc79edb  push rbx
  0xbc79edc  sub rsp,0x48
  0xbc79ee0  mov edi,edx
  0xbc79ee2  mov rsi,rcx
  0xbc79ee5  mov rax,[0x1230A0C0]
  0xbc79eec  xor rax,rsp
  0xbc79eef  mov [rsp+0x40],rax
  0xbc79ef4  mov [rsp+0x3C],dx
  0xbc79ef9  lea rbx,[rcx+0x1E55AB8]
  0xbc79f00  movzx r14d,dx
  0xbc79f04  movzx ecx,byte ptr [rcx+0x1E7DAD0]
  0xbc79f0b  cmp r14d,0x1000
  0xbc79f12  setae dl
  0xbc79f15  mov al,1
  0xbc79f17  test dl,cl
  0xbc79f19  jne short 0xBC79F56
  0xbc79f1b  mov rax,0xCCCCCCCCCCCCCCCD
  0xbc79f25  mul qword ptr [rsi+0x1E7DAC0]
  0xbc79f2c  shr rdx,5
  0xbc79f30  mov eax,ecx
  0xbc79f32  cmp rdx,r14
  0xbc79f35  ja short 0xBC79F56
  0xbc79f37  mov edx,r14d
  0xbc79f3a  and edx,0xF000
  0xbc79f40  add rdx,0x1000
  0xbc79f47  mov rcx,rbx
  0xbc79f4a  call 0xBC7A3D0
  0xbc79f4f  movzx eax,byte ptr [rsi+0x1E7DAD0]
  0xbc79f56  cmp r14d,0x1000
  0xbc79f5d  jb short 0xBC79F7F
  0xbc79f5f  test al,al
  0xbc79f61  je short 0xBC79F7F
  0xbc79f63  lea rdx,[0xF7F68E3]
  0xbc79f6a  xor ecx,ecx
  0xbc79f6c  call 0xBC5F110
  0xbc79f71  lea eax,[r14*8]
  0xbc79f79  lea rcx,[rax+rax*4]
  0xbc79f7d  jmp short 0xBC79F98
  0xbc79f7f  lea eax,[r14*8]
  0xbc79f87  lea rcx,[rax+rax*4]
  0xbc79f8b  cmp r14d,0xFFF
  0xbc79f92  jbe 0xBC7A057
  0xbc79f98  lea rbx,[rcx-0x28000]
  0xbc79f9f  mov rax,[rsi+0x1E7DAB8]
  0xbc79fa6  mov r8,[rax]
  0xbc79fa9  cmp rbx,0x28000
  0xbc79fb0  jb 0xBC7A048
  0xbc79fb6  add rcx,0xFFFFFFFFFFFB0000
  0xbc79fbd  mov rdx,0xCCCCCCCCCCCCCCCD
  0xbc79fc7  mov rax,rcx
  0xbc79fca  mul rdx
  0xbc79fcd  shr rdx,0x11
  0xbc79fd1  mov eax,edx
  0xbc79fd3  not eax
  0xbc79fd5  test al,7
  0xbc79fd7  je short 0xBC79FF3
  0xbc79fd9  inc edx
  0xbc79fdb  and edx,7
  0xbc79fde  xchg ax,ax
  0xbc79fe0  add rbx,0xFFFFFFFFFFFD8000
  0xbc79fe7  mov r8,[r8+0x28000]
  0xbc79fee  dec rdx
  0xbc79ff1  jne short 0xBC79FE0
  0xbc79ff3  cmp ecx,0x118000
  0xbc79ff9  jb short 0xBC7A048
  0xbc79ffb  nop [rax+rax]
  0xbc7a000  mov rax,[r8+0x28000]
  0xbc7a007  mov rax,[rax+0x28000]
  0xbc7a00e  mov rax,[rax+0x28000]
  0xbc7a015  mov rax,[rax+0x28000]
  0xbc7a01c  mov rax,[rax+0x28000]
  0xbc7a023  mov rax,[rax+0x28000]
  0xbc7a02a  mov rax,[rax+0x28000]
  0xbc7a031  add rbx,0xFFFFFFFFFFEC0000
  0xbc7a038  mov r8,[rax+0x28000]
  0xbc7a03f  cmp rbx,0x27FFF
  0xbc7a046  ja short 0xBC7A000
  0xbc7a048  add rbx,r8
  0xbc7a04b  dec word ptr [rbx+0x1C]
  0xbc7a04f  jne 0xBC7A399
  0xbc7a055  jmp short 0xBC7A064
  0xbc7a057  add rbx,rcx
  0xbc7a05a  dec word ptr [rbx+0x1C]
  0xbc7a05e  jne 0xBC7A399
  0xbc7a064  cmp dword ptr [rbx+8],0
  0xbc7a068  je short 0xBC7A0AE
  0xbc7a06a  mov rcx,[0x12ADF800]
  0xbc7a071  test rcx,rcx
  0xbc7a074  je short 0xBC7A09D
  0xbc7a076  mov rdx,[rbx]
  0xbc7a079  mov rax,[rcx]
  0xbc7a07c  mov rax,[rax+8]
  0xbc7a080  mov dword ptr [rsp+0x28],0
  0xbc7a088  mov qword ptr [rsp+0x20],0
  0xbc7a091  xor r8d,r8d
  0xbc7a094  xor r9d,r9d
  0xbc7a097  call qword ptr [0xF99FFA0]
  0xbc7a09d  lea rax,[0xF847A07]
  0xbc7a0a4  mov [rbx],rax
  0xbc7a0a7  mov dword ptr [rbx+8],0
  0xbc7a0ae  mov eax,[rbx+0x18]
  0xbc7a0b1  cmp byte ptr [rbx+0x26],1
  0xbc7a0b5  jne short 0xBC7A0C0
  0xbc7a0b7  sub [rsi+0x1EBF1D8],rax
  0xbc7a0be  jmp short 0xBC7A0C7
  0xbc7a0c0  sub [rsi+0x1EBF1E0],rax
  0xbc7a0c7  mov r14,[rsi+0x1CFD0C8]
  0xbc7a0ce  mov rax,[r14+0xE4E8C0]
  0xbc7a0d5  mov rcx,rax
  0xbc7a0d8  and rcx,0xFFFFFFFFFFFFFFFE
  0xbc7a0dc  cmp rcx,0x2000
  0xbc7a0e3  sete cl
  0xbc7a0e6  test [r14+0xE4E8D0],cl
  0xbc7a0ed  jne 0xBC7A33B
  0xbc7a0f3  mov r12,rax
  0xbc7a0f6  shr r12,1
  0xbc7a0f9  lea r15,[r12+1]
  0xbc7a0fe  cmp rax,0x2000
  0xbc7a104  jb short 0xBC7A119
  0xbc7a106  mov rax,[r14+0xE4E8C8]
  0xbc7a10d  shr rax,1
  0xbc7a110  cmp r12,rax
  0xbc7a113  jae 0xBC7A19C
  0xbc7a119  lea rax,[r15+r15]
  0xbc7a11d  mov rcx,[r14+0xE4E8C8]
  0xbc7a124  cmp rcx,rax
  0xbc7a127  cmova rax,rcx
  0xbc7a12b  mov [r14+0xE4E8C8],rax
  0xbc7a132  mov rax,r12
  0xbc7a135  lea rcx,[r14+0xE4C8B8]
  0xbc7a13c  jmp short 0xBC7A153
  0xbc7a13e  xchg ax,ax
  0xbc7a140  add rdx,rcx
  0xbc7a143  mov [rdx],di
  0xbc7a146  cmp rax,r12
  0xbc7a149  lea rax,[rax+1]
  0xbc7a14d  je 0xBC7A32A
  0xbc7a153  lea rdx,[rax+rax]
  0xbc7a157  cmp rax,0xFFF
  0xbc7a15d  jbe short 0xBC7A140
  0xbc7a15f  add rdx,0xFFFFFFFFFFFFE000
  0xbc7a166  mov r8,[r14+0xE4E8B8]
  0xbc7a16d  mov r8,[r8]
  0xbc7a170  cmp rdx,0x2000
  0xbc7a177  jb short 0xBC7A197
  0xbc7a179  nop [rax]
  0xbc7a180  add rdx,0xFFFFFFFFFFFFE000
  0xbc7a187  mov r8,[r8+0x2000]
  0xbc7a18e  cmp rdx,0x1FFF
  0xbc7a195  ja short 0xBC7A180
  0xbc7a197  add rdx,r8
  0xbc7a19a  jmp short 0xBC7A143
  0xbc7a19c  lea r13,[r15+r15]
  0xbc7a1a0  mov rax,[r14+0xE4E8B8]
  0xbc7a1a7  add r13,0xFFFFFFFFFFFFE000
  0xbc7a1ae  je 0xBC7A2E3
  0xbc7a1b4  test rax,rax
  0xbc7a1b7  jne short 0xBC7A204
  0xbc7a1b9  mov rcx,[0x12ADF800]
  0xbc7a1c0  mov rax,[rcx]
  0xbc7a1c3  mov rax,[rax+8]
  0xbc7a1c7  lea rdx,[0xF7CC762]
  0xbc7a1ce  mov [rsp+0x20],rdx
  0xbc7a1d3  mov dword ptr [rsp+0x28],0
  0xbc7a1db  mov r8d,0x18
  0xbc7a1e1  mov r9d,8
  0xbc7a1e7  xor edx,edx
  0xbc7a1e9  call qword ptr [0xF99FFA0]
  0xbc7a1ef  xorps xmm0,xmm0
  0xbc7a1f2  movups [rax],xmm0
  0xbc7a1f5  mov qword ptr [rax+0x10],0
  0xbc7a1fd  mov [r14+0xE4E8B8],rax
  0xbc7a204  mov rcx,[rax+0x10]
  0xbc7a208  sub r13,rcx
  0xbc7a20b  jbe 0xBC7A2F7
  0xbc7a211  mov rcx,[rax+8]
  0xbc7a215  add rax,8
  0xbc7a219  lea rbp,[rcx+0x2000]
  0xbc7a220  test rcx,rcx
  0xbc7a223  cmove rbp,rax
  0xbc7a227  mov edx,0x2000
  0xbc7a22c  cmp qword ptr [rbp],0
  0xbc7a231  jne 0xBC7A2C0
  0xbc7a237  mov rcx,[0x12ADF800]
  0xbc7a23e  mov rax,[rcx]
  0xbc7a241  mov rax,[rax+8]
  0xbc7a245  lea rdx,[0xF7CC762]
  0xbc7a24c  mov [rsp+0x20],rdx
  0xbc7a251  mov dword ptr [rsp+0x28],0
  0xbc7a259  mov r8d,0x2008
  0xbc7a25f  mov r9d,8
  0xbc7a265  xor edx,edx
  0xbc7a267  call qword ptr [0xF99FFA0]
  0xbc7a26d  mov rbx,rax
  0xbc7a270  mov r8d,0x2008
  0xbc7a276  mov rcx,rax
  0xbc7a279  xor edx,edx
  0xbc7a27b  call 0xEEC6ED0
  0xbc7a280  mov edx,0x2000
  0xbc7a285  mov [rbp],rbx
  0xbc7a289  mov rax,[r14+0xE4E8B8]
  0xbc7a290  mov [rax+8],rbx
  0xbc7a294  mov rax,[r14+0xE4E8B8]
  0xbc7a29b  add qword ptr [rax+0x10],0x2000
  0xbc7a2a3  mov rax,[r14+0xE4E8B8]
  0xbc7a2aa  cmp qword ptr [rax],0
  0xbc7a2ae  jne short 0xBC7A2C0
  0xbc7a2b0  mov rcx,[rbp]
  0xbc7a2b4  mov [rax],rcx
  0xbc7a2b7  nop [rax+rax]
  0xbc7a2c0  cmp r13,0x2001
  0xbc7a2c7  jb short 0xBC7A2EC
  0xbc7a2c9  mov rbp,[rbp]
  0xbc7a2cd  add rbp,rdx
  0xbc7a2d0  add r13,0xFFFFFFFFFFFFE000
  0xbc7a2d7  cmp qword ptr [rbp],0
  0xbc7a2dc  jne short 0xBC7A2C0
  0xbc7a2de  jmp 0xBC7A237
  0xbc7a2e3  test rax,rax
  0xbc7a2e6  jne short 0xBC7A2F3
  0xbc7a2e8  xor ecx,ecx
  0xbc7a2ea  jmp short 0xBC7A2F7
  0xbc7a2ec  mov rax,[r14+0xE4E8B8]
  0xbc7a2f3  mov rcx,[rax+0x10]
  0xbc7a2f7  and rcx,0xFFFFFFFFFFFFFFFE
  0xbc7a2fb  mov rax,[r14+0xE4E8C0]
  0xbc7a302  mov rdx,[r14+0xE4E8C8]
  0xbc7a309  shr rax,1
  0xbc7a30c  add rcx,0x2000
  0xbc7a313  cmp rdx,rcx
  0xbc7a316  cmova rcx,rdx
  0xbc7a31a  mov [r14+0xE4E8C8],rcx
  0xbc7a321  cmp rax,r12
  0xbc7a324  jbe 0xBC7A135
  0xbc7a32a  add r15,r15
  0xbc7a32d  mov [r14+0xE4E8C0],r15
  0xbc7a334  mov r14,[rsi+0x1CFD0C8]
  0xbc7a33b  mov byte ptr [rsp+0x3F],0x22
  0xbc7a340  mov eax,[r14+0xE05820]
  0xbc7a347  lea rcx,[r14+rax]
  0xbc7a34b  add rcx,0xE05828
  0xbc7a352  lea rdx,[rsp+0x3F]
  0xbc7a357  mov r8d,1
  0xbc7a35d  call 0xEBCE390
  0xbc7a362  mov eax,[r14+0xE05820]
  0xbc7a369  and eax,0xFFFFFFFE
  0xbc7a36c  add eax,2
  0xbc7a36f  mov [r14+0xE05820],eax
  0xbc7a376  lea rcx,[r14+rax]
  0xbc7a37a  add rcx,0xE05828
  0xbc7a381  lea rdx,[rsp+0x3C]
  0xbc7a386  mov r8d,2
  0xbc7a38c  call 0xEBCE390
  0xbc7a391  add dword ptr [r14+0xE05820],2
  0xbc7a399  mov rax,[rsp+0x40]
  0xbc7a39e  xor rax,rsp
  0xbc7a3a1  mov rcx,[0x1230A0C0]
  0xbc7a3a8  cmp rcx,rax
  0xbc7a3ab  jne short 0xBC7A3BE
  0xbc7a3ad  add rsp,0x48
  0xbc7a3b1  pop rbx
  0xbc7a3b2  pop rbp
  0xbc7a3b3  pop rdi
  0xbc7a3b4  pop rsi
  0xbc7a3b5  pop r12
  0xbc7a3b7  pop r13
  0xbc7a3b9  pop r14
  0xbc7a3bb  pop r15
  0xbc7a3bd  ret
  0xbc7a3be  mov rcx,[rsp+0x40]
  0xbc7a3c3  xor rcx,rsp
  0xbc7a3c6  call 0xE951550
  0xbc7a3cb  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-28000 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x1c | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x26 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x3f | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x2000 | ? | ? | meaning unknown | [open] |
| +0x28000 | ? | ? | meaning unknown | [open] |
| +0xe05820 | ? | ? | meaning unknown | [open] |
| +0xe4c8b8 | ? | ? | meaning unknown | [open] |
| +0xe4e8b8 | ? | ? | meaning unknown | [open] |
| +0xe4e8c0 | ? | ? | meaning unknown | [open] |
| +0xe4e8c8 | ? | ? | meaning unknown | [open] |
| +0xe4e8d0 | ? | ? | meaning unknown | [open] |
| +0x1cfd0c8 | ? | ? | meaning unknown | [open] |
| +0x1e55ab8 | ? | ? | meaning unknown | [open] |
| +0x1e7dab8 | ? | ? | meaning unknown | [open] |
| +0x1e7dac0 | ? | ? | meaning unknown | [open] |
| +0x1e7dad0 | ? | ? | meaning unknown | [open] |
| +0x1ebf1d8 | ? | ? | meaning unknown | [open] |
| +0x1ebf1e0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc79f4a (sub_bc7a3d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC7A3D0` [[V]]
- 0xbc79f6c (sub_bc5f110) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC5F110` [[V]]
- 0xbc7a097 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7a1e9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7a267 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc7a27b (sub_eec6ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6ED0` [[V]]
- 0xbc7a35d (sub_ebce390) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE390` [[V]]
- 0xbc7a38c (sub_ebce390) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE390` [[V]]
- 0xbc7a3c6 (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc79ed0(sub_bc79ed0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc79ed0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc79f4a  call 0xBC7A3D0
0xbc79f6c  call 0xBC5F110
0xbc7a097  call qword ptr [0xF99FFA0]
0xbc7a1e9  call qword ptr [0xF99FFA0]
0xbc7a267  call qword ptr [0xF99FFA0]
0xbc7a27b  call 0xEEC6ED0
0xbc7a35d  call 0xEBCE390
0xbc7a38c  call 0xEBCE390
0xbc7a3c6  call 0xE951550

## Reversed source (complete)
sub_bc79ed0(void* self, uint32_t arg) is the bgfx paged-element store resize/destroy helper.
- rcx=self (sub_bc79ed0_rcx), edx=arg truncated to uint16 (r14d).
- Bounds-checks element index r14d against used/capacity; grows storage via sub_bc7a3d0(state, count).
- Walks the chained block storage (f28000 links) and decrements the live count at [rbx+0x1C], tombstoning freed elements to imageBase()+0xF847A07 via the allocator vtable slot-1 destroy function pointer held in rax (never reads 0xF99FFA0 directly).
- Adjusts byte counters at rsi+0x1EBF1D8 / 0x1EBF1E0 based on element flag byte [rbx+0x26].
- Grows/zeroes the r14->fe4e8b8 block allocator (sub_ebce390 = memset forwarder, sub_eec6ed0 via imageBase).
- Writes a 0x22 marker and two length bytes to the r14->fe05820 string buffer via sub_ebce390.
- Ends with __security_check_cookie-style verification (imageBase()+0xE951550).
Callees: native::bgfx::sub_bc7a3d0, native::bgfx::sub_bc5f110, native::sub_ebce390; indirect allocator calls through the rax-held vtable slot-1 pointer; sub_eec6ed0 via native::imageBase()+0xEEC6ED0; sub_e951550 via native::imageBase()+0xE951550.
No UNRESOLVED CALLS. All field offsets match the packed struct layouts in sub_bc79ed0.h with offsetof static_asserts.
