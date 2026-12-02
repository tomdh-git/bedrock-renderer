# declareScreenPass (optional ViewSetup -> buildScreenPass), fully reversed 0xbbbd3d0 size 0x3e6

## Identity
- RVA: 0xbbbd3d0, size 0x3e6 bytes ([0xbbbd3d0, 0xbbbd7b6)), depth 0, milestone 7, region helpers.
- Root: added 0xbbbd3d0. Callees in lift set: 0xbc37320. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bbbd3d0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t declareScreenPass (optional ViewSetup -> buildScreenPass), fully reversed(sub_bbbd3d0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbbbd3d0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbbbd3d0, 0xbbbd7b6))

0xbbbd3d0..0xbbbd7b6: whole function (scaffold placeholder; split into phases during the lift).
  0xbbbd3d0  push rbp
  0xbbbd3d1  push r14
  0xbbbd3d3  push rsi
  0xbbbd3d4  push rdi
  0xbbbd3d5  push rbx
  0xbbbd3d6  sub rsp,0x220
  0xbbbd3dd  lea rbp,[rsp+0x80]
  0xbbbd3e5  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE
  0xbbbd3f0  mov rax,r8
  0xbbbd3f3  mov r11,[rbp+0x210]
  0xbbbd3fa  mov r10,[rbp+0x208]
  0xbbbd401  mov r8,[rbp+0x200]
  0xbbbd408  mov rdi,[rbp+0x1F8]
  0xbbbd40f  mov rsi,[rbp+0x1F0]
  0xbbbd416  mov dword ptr [rbp+0x10],0x3F800000
  0xbbbd41d  xorps xmm0,xmm0
  0xbbbd420  movups [rbp+0x14],xmm0
  0xbbbd424  mov dword ptr [rbp+0x24],0x3F800000
  0xbbbd42b  movups [rbp+0x28],xmm0
  0xbbbd42f  mov dword ptr [rbp+0x38],0x3F800000
  0xbbbd436  movups [rbp+0x3C],xmm0
  0xbbbd43a  movsd xmm1,[0xEFD3400]
  0xbbbd442  movsd [rbp+0x4C],xmm1
  0xbbbd447  movups [rbp+0x54],xmm0
  0xbbbd44b  mov dword ptr [rbp+0x64],0x3F800000
  0xbbbd452  movups [rbp+0x68],xmm0
  0xbbbd456  mov dword ptr [rbp+0x78],0x3F800000
  0xbbbd45d  movups [rbp+0x7C],xmm0
  0xbbbd461  mov dword ptr [rbp+0x8C],0x3F800000
  0xbbbd46b  movaps [rbp+0x90],xmm0
  0xbbbd472  mov rbx,0x3F80000000000001
  0xbbbd47c  mov [rbp+0xA0],rbx
  0xbbbd483  movups [rbp+0xA8],xmm0
  0xbbbd48a  mov dword ptr [rbp+0xB8],0x3F800000
  0xbbbd494  movups [rbp+0xBC],xmm0
  0xbbbd49b  mov dword ptr [rbp+0xCC],0x3F800000
  0xbbbd4a5  movaps [rbp+0xD0],xmm0
  0xbbbd4ac  movsd [rbp+0xE0],xmm1
  0xbbbd4b4  movups [rbp+0xE8],xmm0
  0xbbbd4bb  mov dword ptr [rbp+0xF8],0x3F800000
  0xbbbd4c5  movups [rbp+0xFC],xmm0
  0xbbbd4cc  mov dword ptr [rbp+0x10C],0x3F800000
  0xbbbd4d6  movaps [rbp+0x110],xmm0
  0xbbbd4dd  mov dword ptr [rbp+0x120],0x3F800000
  0xbbbd4e7  movups [rbp+0x124],xmm0
  0xbbbd4ee  mov dword ptr [rbp+0x134],0
  0xbbbd4f8  mov byte ptr [rbp+0x142],2
  0xbbbd4ff  mov dword ptr [rbp+0x144],0
  0xbbbd509  mov byte ptr [rbp+0x148],0
  0xbbbd510  movups [rbp+0x14C],xmm0
  0xbbbd517  movups [rbp+0x158],xmm0
  0xbbbd51e  mov byte ptr [rbp+0x168],8
  0xbbbd525  mov qword ptr [rbp+0x16C],0
  0xbbbd530  mov dword ptr [rbp+0x174],0
  0xbbbd53a  mov byte ptr [rbp+0x178],8
  0xbbbd541  mov qword ptr [rbp+0x17C],0
  0xbbbd54c  mov qword ptr [rbp+0x182],0
  0xbbbd557  mov byte ptr [rbp+0x18A],0xFF
  0xbbbd55e  cmp byte ptr [rdx+0x17C],1
  0xbbbd565  jne 0xBBBD6C2
  0xbbbd56b  lea r9,[rbp+0x90]
  0xbbbd572  movups xmm0,[rdx]
  0xbbbd575  movaps [rbp+0x10],xmm0
  0xbbbd579  movups xmm0,[rdx+0x10]
  0xbbbd57d  movaps [rbp+0x20],xmm0
  0xbbbd581  movups xmm0,[rdx+0x20]
  0xbbbd585  movaps [rbp+0x30],xmm0
  0xbbbd589  movups xmm0,[rdx+0x30]
  0xbbbd58d  movaps [rbp+0x40],xmm0
  0xbbbd591  movups xmm0,[rdx+0x40]
  0xbbbd595  movaps [rbp+0x50],xmm0
  0xbbbd599  movups xmm0,[rdx+0x50]
  0xbbbd59d  movaps [rbp+0x60],xmm0
  0xbbbd5a1  movups xmm0,[rdx+0x60]
  0xbbbd5a5  movaps [rbp+0x70],xmm0
  0xbbbd5a9  movups xmm0,[rdx+0x70]
  0xbbbd5ad  movaps [rbp+0x80],xmm0
  0xbbbd5b4  mov ebx,[rdx+0x90]
  0xbbbd5ba  mov [r9+0x10],ebx
  0xbbbd5be  movups xmm0,[rdx+0x80]
  0xbbbd5c5  movups [r9],xmm0
  0xbbbd5c9  movups xmm0,[rdx+0x94]
  0xbbbd5d0  movups [rbp+0xA4],xmm0
  0xbbbd5d7  movups xmm0,[rdx+0xA4]
  0xbbbd5de  movups [rbp+0xB4],xmm0
  0xbbbd5e5  movups xmm0,[rdx+0xB4]
  0xbbbd5ec  movups [rbp+0xC4],xmm0
  0xbbbd5f3  movups xmm0,[rdx+0xC4]
  0xbbbd5fa  movups [rbp+0xD4],xmm0
  0xbbbd601  movups xmm0,[rdx+0xD4]
  0xbbbd608  movups [rbp+0xE4],xmm0
  0xbbbd60f  movups xmm0,[rdx+0xE4]
  0xbbbd616  movups [rbp+0xF4],xmm0
  0xbbbd61d  movups xmm0,[rdx+0xF4]
  0xbbbd624  movups [rbp+0x104],xmm0
  0xbbbd62b  movups xmm0,[rdx+0x104]
  0xbbbd632  movups [rbp+0x114],xmm0
  0xbbbd639  movups xmm0,[rdx+0x114]
  0xbbbd640  movups [r9+0x94],xmm0
  0xbbbd648  mov ebx,[rdx+0x124]
  0xbbbd64e  movzx r14d,byte ptr [rdx+0x128]
  0xbbbd656  mov [rbp+0x138],r14b
  0xbbbd65d  mov r14d,[rdx+0x134]
  0xbbbd664  mov [r9+0xB4],r14d
  0xbbbd66b  mov r14,[rdx+0x12C]
  0xbbbd672  mov [r9+0xAC],r14
  0xbbbd679  movzx r9d,byte ptr [rdx+0x138]
  0xbbbd681  mov [rbp+0x148],r9b
  0xbbbd688  movups xmm0,[rdx+0x13C]
  0xbbbd68f  movups [rbp+0x14C],xmm0
  0xbbbd696  movups xmm0,[rdx+0x14C]
  0xbbbd69d  movups xmm1,[rdx+0x15C]
  0xbbbd6a4  movups xmm2,[rdx+0x16B]
  0xbbbd6ab  movups [rbp+0x15C],xmm0
  0xbbbd6b2  movups [rbp+0x16C],xmm1
  0xbbbd6b9  movups [rbp+0x17B],xmm2
  0xbbbd6c0  jmp short 0xBBBD6F2
  0xbbbd6c2  mov byte ptr [rbp+0x138],0xF
  0xbbbd6c9  mov word ptr [rbp+0x140],0
  0xbbbd6d2  mov dword ptr [rbp+0x13C],0
  0xbbbd6dc  mov rdx,[r9]
  0xbbbd6df  mov [rbp+0x90],rdx
  0xbbbd6e6  mov [rbp+0x98],rdx
  0xbbbd6ed  mov ebx,1
  0xbbbd6f2  mov [rbp+0x134],ebx
  0xbbbd6f8  mov dword ptr [rbp-0x38],0x3F800000
  0xbbbd6ff  xorps xmm0,xmm0
  0xbbbd702  movups [rbp-0x34],xmm0
  0xbbbd706  mov dword ptr [rbp-0x24],0x3F800000
  0xbbbd70d  movups [rbp-0x20],xmm0
  0xbbbd711  mov dword ptr [rbp-0x10],0x3F800000
  0xbbbd718  movups [rbp-0xC],xmm0
  0xbbbd71c  mov dword ptr [rbp+4],0x3F800000
  0xbbbd723  mov byte ptr [rbp+8],0
  0xbbbd727  mov [rsp+0x40],r11
  0xbbbd72c  mov [rsp+0x38],r10
  0xbbbd731  mov [rsp+0x30],rdi
  0xbbbd736  mov [rsp+0x28],rsi
  0xbbbd73b  mov [rsp+0x20],r8
  0xbbbd740  lea rdx,[rbp+0x10]
  0xbbbd744  lea r8,[rbp-0x38]
  0xbbbd748  mov r9,rax
  0xbbbd74b  call 0xBC37320
  0xbbbd750  nop
  0xbbbd751  cmp byte ptr [rbp+8],1
  0xbbbd755  jne short 0xBBBD78E
  0xbbbd757  mov rcx,[rbp-0x38]
  0xbbbd75b  test rcx,rcx
  0xbbbd75e  je short 0xBBBD78E
  0xbbbd760  mov rdx,[rbp-0x28]
  0xbbbd764  sub rdx,rcx
  0xbbbd767  cmp rdx,0x1000
  0xbbbd76e  jb short 0xBBBD788
  0xbbbd770  mov rax,[rcx-8]
  0xbbbd774  add rcx,0xFFFFFFFFFFFFFFF8
  0xbbbd778  sub rcx,rax
  0xbbbd77b  cmp rcx,0x20
  0xbbbd77f  jae short 0xBBBD79C
  0xbbbd781  or rdx,0x27
  0xbbbd785  mov rcx,rax
  0xbbbd788  call 0xE935700
  0xbbbd78d  nop
  0xbbbd78e  add rsp,0x220
  0xbbbd795  pop rbx
  0xbbbd796  pop rdi
  0xbbbd797  pop rsi
  0xbbbd798  pop r14
  0xbbbd79a  pop rbp
  0xbbbd79b  ret
  0xbbbd79c  mov qword ptr [rsp+0x20],0
  0xbbbd7a5  xor ecx,ecx
  0xbbbd7a7  xor edx,edx
  0xbbbd7a9  xor r8d,r8d
  0xbbbd7ac  xor r9d,r9d
  0xbbbd7af  call qword ptr [0xF9A8C78]
  0xbbbd7b5  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-34 | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-24 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-c | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x64 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x7c | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x8c | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x94 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xa4 | ? | ? | meaning unknown | [open] |
| +0xa8 | ? | ? | meaning unknown | [open] |
| +0xac | ? | ? | meaning unknown | [open] |
| +0xb4 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xbc | ? | ? | meaning unknown | [open] |
| +0xc4 | ? | ? | meaning unknown | [open] |
| +0xcc | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd4 | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0xe4 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xf4 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0xfc | ? | ? | meaning unknown | [open] |
| +0x104 | ? | ? | meaning unknown | [open] |
| +0x10c | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x114 | ? | ? | meaning unknown | [open] |
| +0x120 | ? | ? | meaning unknown | [open] |
| +0x124 | ? | ? | meaning unknown | [open] |
| +0x128 | ? | ? | meaning unknown | [open] |
| +0x12c | ? | ? | meaning unknown | [open] |
| +0x134 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x13c | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x142 | ? | ? | meaning unknown | [open] |
| +0x144 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x14c | ? | ? | meaning unknown | [open] |
| +0x158 | ? | ? | meaning unknown | [open] |
| +0x15c | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x16b | ? | ? | meaning unknown | [open] |
| +0x16c | ? | ? | meaning unknown | [open] |
| +0x174 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x17b | ? | ? | meaning unknown | [open] |
| +0x17c | ? | ? | meaning unknown | [open] |
| +0x182 | ? | ? | meaning unknown | [open] |
| +0x18a | ? | ? | meaning unknown | [open] |
| +0x198 | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |
| +0x200 | ? | ? | meaning unknown | [open] |
| +0x208 | ? | ? | meaning unknown | [open] |
| +0x210 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbbbd74b (sub_bc37320) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC37320` [[V]]
- 0xbbbd788 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbbbd7af (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_declareScreenPass (optional ViewSetup -> buildScreenPass), fully reversed(sub_bbbd3d0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbbbd3d0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbbbd74b  call 0xBC37320
0xbbbd788  call 0xE935700
0xbbbd7af  call qword ptr [0xF9A8C78]

## Reversed source (complete)
- Lift: src/client/features/render/native/helpers/sub_bbbd3d0.cpp holds the complete C++ lift of [0xbbbd3d0, 0xbbbd7b6).
- Layout: every offsetof static_assert for the view-setup state structs is in src/client/features/render/native/helpers/sub_bbbd3d0.h; the build-args layout static_asserts are in the .cpp.
- Arguments: context (rcx) is forwarded unchanged, the view-setup state (rdx) is copied into a local packet when byte +0x17c equals 1, otherwise the packet keeps its defaults with the r9 pointee duplicated at +0x80/+0x88.
- Call: buildScreenPass takes rcx=context, rdx=packet, r8=build args, r9=the third argument, then stack arguments 7,5,6,8,9 exactly as the listing stores them.
- Cleanup: when the build args ownership byte at +0x40 is 1, the buffer at +0x00 with end at +0x10 is released through sub_e935700, with the aligned-header branch calling the data-slot function pointer at 0xF9A8C78 on an invalid header.
