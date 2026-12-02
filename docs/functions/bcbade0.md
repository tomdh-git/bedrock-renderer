# sub_bcbade0 0xbcbade0 size 0x272

## Identity
- RVA: 0xbcbade0, size 0x272 bytes ([0xbcbade0, 0xbcbb052)), depth 2, milestone 1, region helpers.
- Root: VV frame-graph builder. Callees in lift set: 0xbc37320. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bcbade0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcbade0(sub_bcbade0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcbade0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcbade0, 0xbcbb052))

0xbcbade0..0xbcbb052: whole function (scaffold placeholder; split into phases during the lift).
  0xbcbade0  push rbp
  0xbcbade1  push rsi
  0xbcbade2  push rdi
  0xbcbade3  sub rsp,0x220
  0xbcbadea  lea rbp,[rsp+0x80]
  0xbcbadf2  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE
  0xbcbadfd  mov rax,rdx
  0xbcbae00  mov rdx,[rbp+0x1E8]
  0xbcbae07  mov r10,[rbp+0x1E0]
  0xbcbae0e  mov r11,[rbp+0x1F0]
  0xbcbae15  mov rsi,[rbp+0x1F8]
  0xbcbae1c  mov dword ptr [rbp-0x2C],0x3F800000
  0xbcbae23  xorps xmm0,xmm0
  0xbcbae26  movups [rbp-0x28],xmm0
  0xbcbae2a  mov dword ptr [rbp-0x18],0x3F800000
  0xbcbae31  movups [rbp-0x14],xmm0
  0xbcbae35  mov dword ptr [rbp-4],0x3F800000
  0xbcbae3c  movups [rbp],xmm0
  0xbcbae40  movsd xmm1,[0xEFD3400]
  0xbcbae48  movsd [rbp+0x10],xmm1
  0xbcbae4d  movups [rbp+0x18],xmm0
  0xbcbae51  mov dword ptr [rbp+0x28],0x3F800000
  0xbcbae58  movups [rbp+0x2C],xmm0
  0xbcbae5c  mov dword ptr [rbp+0x3C],0x3F800000
  0xbcbae63  movups [rbp+0x40],xmm0
  0xbcbae67  mov dword ptr [rbp+0x50],0x3F800000
  0xbcbae6e  mov rdi,0x3F80000000000001
  0xbcbae78  mov [rbp+0x64],rdi
  0xbcbae7c  movups [rbp+0x6C],xmm0
  0xbcbae80  mov dword ptr [rbp+0x7C],0x3F800000
  0xbcbae87  movups [rbp+0x80],xmm0
  0xbcbae8e  mov dword ptr [rbp+0x90],0x3F800000
  0xbcbae98  movups [rbp+0x94],xmm0
  0xbcbae9f  movsd [rbp+0xA4],xmm1
  0xbcbaea7  movups [rbp+0xAC],xmm0
  0xbcbaeae  mov dword ptr [rbp+0xBC],0x3F800000
  0xbcbaeb8  movups [rbp+0xC0],xmm0
  0xbcbaebf  mov dword ptr [rbp+0xD0],0x3F800000
  0xbcbaec9  movups [rbp+0xD4],xmm0
  0xbcbaed0  mov dword ptr [rbp+0xE4],0x3F800000
  0xbcbaeda  movups [rbp+0xE8],xmm0
  0xbcbaee1  mov byte ptr [rbp+0x106],2
  0xbcbaee8  mov dword ptr [rbp+0x108],0
  0xbcbaef2  mov byte ptr [rbp+0x10C],0
  0xbcbaef9  movups [rbp+0x11C],xmm0
  0xbcbaf00  movups [rbp+0x110],xmm0
  0xbcbaf07  mov byte ptr [rbp+0x12C],8
  0xbcbaf0e  mov qword ptr [rbp+0x130],0
  0xbcbaf19  mov dword ptr [rbp+0x138],0
  0xbcbaf23  mov byte ptr [rbp+0x13C],8
  0xbcbaf2a  mov qword ptr [rbp+0x140],0
  0xbcbaf35  mov qword ptr [rbp+0x146],0
  0xbcbaf40  mov byte ptr [rbp+0x14E],0xFF
  0xbcbaf47  mov byte ptr [rbp+0xFC],0xF
  0xbcbaf4e  mov dword ptr [rbp+0xF8],1
  0xbcbaf58  mov word ptr [rbp+0x104],0
  0xbcbaf61  mov dword ptr [rbp+0x100],0
  0xbcbaf6b  mov r8,[r8]
  0xbcbaf6e  mov [rbp+0x54],r8
  0xbcbaf72  mov [rbp+0x5C],r8
  0xbcbaf76  mov dword ptr [rbp+0x150],0x3F800000
  0xbcbaf80  movups [rbp+0x154],xmm0
  0xbcbaf87  mov dword ptr [rbp+0x164],0x3F800000
  0xbcbaf91  movups [rbp+0x168],xmm0
  0xbcbaf98  mov dword ptr [rbp+0x178],0x3F800000
  0xbcbafa2  movups [rbp+0x17C],xmm0
  0xbcbafa9  mov dword ptr [rbp+0x18C],0x3F800000
  0xbcbafb3  mov byte ptr [rbp+0x190],0
  0xbcbafba  mov [rsp+0x40],rsi
  0xbcbafbf  mov [rsp+0x38],r11
  0xbcbafc4  mov [rsp+0x30],r10
  0xbcbafc9  mov [rsp+0x28],r9
  0xbcbafce  mov [rsp+0x20],rdx
  0xbcbafd3  lea rdx,[rbp-0x2C]
  0xbcbafd7  lea r8,[rbp+0x150]
  0xbcbafde  mov r9,rax
  0xbcbafe1  call 0xBC37320
  0xbcbafe6  nop
  0xbcbafe7  cmp byte ptr [rbp+0x190],1
  0xbcbafee  jne short 0xBCBB02D
  0xbcbaff0  mov rcx,[rbp+0x150]
  0xbcbaff7  test rcx,rcx
  0xbcbaffa  je short 0xBCBB02D
  0xbcbaffc  mov rdx,[rbp+0x160]
  0xbcbb003  sub rdx,rcx
  0xbcbb006  cmp rdx,0x1000
  0xbcbb00d  jb short 0xBCBB027
  0xbcbb00f  mov rax,[rcx-8]
  0xbcbb013  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcbb017  sub rcx,rax
  0xbcbb01a  cmp rcx,0x20
  0xbcbb01e  jae short 0xBCBB038
  0xbcbb020  or rdx,0x27
  0xbcbb024  mov rcx,rax
  0xbcbb027  call 0xE935700
  0xbcbb02c  nop
  0xbcbb02d  add rsp,0x220
  0xbcbb034  pop rdi
  0xbcbb035  pop rsi
  0xbcbb036  pop rbp
  0xbcbb037  ret
  0xbcbb038  mov qword ptr [rsp+0x20],0
  0xbcbb041  xor ecx,ecx
  0xbcbb043  xor edx,edx
  0xbcbb045  xor r8d,r8d
  0xbcbb048  xor r9d,r9d
  0xbcbb04b  call qword ptr [0xF9A8C78]
  0xbcbb051  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-2c | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-14 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-4 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x5c | ? | ? | meaning unknown | [open] |
| +0x64 | ? | ? | meaning unknown | [open] |
| +0x6c | ? | ? | meaning unknown | [open] |
| +0x7c | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x94 | ? | ? | meaning unknown | [open] |
| +0xa4 | ? | ? | meaning unknown | [open] |
| +0xac | ? | ? | meaning unknown | [open] |
| +0xbc | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xd4 | ? | ? | meaning unknown | [open] |
| +0xe4 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0xfc | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x104 | ? | ? | meaning unknown | [open] |
| +0x106 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x10c | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x11c | ? | ? | meaning unknown | [open] |
| +0x12c | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x13c | ? | ? | meaning unknown | [open] |
| +0x140 | ? | ? | meaning unknown | [open] |
| +0x146 | ? | ? | meaning unknown | [open] |
| +0x14e | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x154 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x164 | ? | ? | meaning unknown | [open] |
| +0x168 | ? | ? | meaning unknown | [open] |
| +0x178 | ? | ? | meaning unknown | [open] |
| +0x17c | ? | ? | meaning unknown | [open] |
| +0x18c | ? | ? | meaning unknown | [open] |
| +0x190 | ? | ? | meaning unknown | [open] |
| +0x198 | ? | ? | meaning unknown | [open] |
| +0x1e0 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcbafe1 (sub_bc37320) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC37320` [[V]]
- 0xbcbb027 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcbb04b (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcbade0(sub_bcbade0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcbade0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcbafe1  call 0xBC37320
0xbcbb027  call 0xE935700
0xbcbb04b  call qword ptr [0xF9A8C78]

## Reversed source (complete)

The complete lift of 0xbcbade0 lives in src/client/features/render/native/helpers/sub_bcbade0.cpp.
Its typed state layout and every offsetof static_assert check are in
src/client/features/render/native/helpers/sub_bcbade0.h. The local frame is indexed so that
rbp == frame + 0x2c; each store/load in the listing is reproduced at the mapped offset and
the static_assert layout checks are declared in the header.
