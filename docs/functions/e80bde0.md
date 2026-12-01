# sub_e80bde0 0xe80bde0 size 0xf2

## Identity
- RVA: 0xe80bde0, size 0xf2 bytes ([0xe80bde0, 0xe80bed2)), depth 1, milestone 2, region helpers.
- Root: RendererContextD3D12 base slot 58. Callees in lift set: 0xe815590. Callees outside set: 0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_e80bde0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e80bde0(sub_e80bde0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe80bde0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe80bde0, 0xe80bed2))

0xe80bde0..0xe80bed2: whole function (scaffold placeholder; split into phases during the lift).
  0xe80bde0  push rsi
  0xe80bde1  sub rsp,0x70
  0xe80bde5  mov rsi,rcx
  0xe80bde8  mov rax,[0x1230A0C0]
  0xe80bdef  xor rax,rsp
  0xe80bdf2  mov [rsp+0x68],rax
  0xe80bdf7  mov dword ptr [rsp+0x64],1
  0xe80bdff  mov rax,0x10000000000
  0xe80be09  mov [rsp+0x5C],rax
  0xe80be0e  mov rax,[0x12BB4910]
  0xe80be15  mov rcx,[rax+0x400]
  0xe80be1c  lea r9,[rsi+8]
  0xe80be20  mov rax,[rcx]
  0xe80be23  mov rax,[rax+0x138]
  0xe80be2a  lea r8,[0xF4EDCD0]
  0xe80be31  lea rdx,[rsp+0x5C]
  0xe80be36  call qword ptr [0xF99FFA0]
  0xe80be3c  mov rcx,[0x12BB4910]
  0xe80be43  mov dword ptr [rsp+0x30],0
  0xe80be4b  mov dword ptr [rsp+0x28],0x400
  0xe80be53  mov qword ptr [rsp+0x20],0x800
  0xe80be5c  lea r8,[0xF847A6C]
  0xe80be63  lea rdx,[rsp+0x40]
  0xe80be68  mov r9d,3
  0xe80be6e  call 0xE815590
  0xe80be73  mov rcx,[rsp+0x40]
  0xe80be78  mov [rsi],rcx
  0xe80be7b  test rcx,rcx
  0xe80be7e  je short 0xE80BEAA
  0xe80be80  movups xmm0,[0xF4EDCE0]
  0xe80be87  movaps [rsp+0x40],xmm0
  0xe80be8c  add rsi,0x210
  0xe80be93  mov rax,[rcx]
  0xe80be96  mov rax,[rax+0x40]
  0xe80be9a  lea r8,[rsp+0x40]
  0xe80be9f  xor edx,edx
  0xe80bea1  mov r9,rsi
  0xe80bea4  call qword ptr [0xF99FFA0]
  0xe80beaa  mov rax,[rsp+0x68]
  0xe80beaf  xor rax,rsp
  0xe80beb2  mov rcx,[0x1230A0C0]
  0xe80beb9  cmp rcx,rax
  0xe80bebc  jne short 0xE80BEC4
  0xe80bebe  add rsp,0x70
  0xe80bec2  pop rsi
  0xe80bec3  ret
  0xe80bec4  mov rcx,[rsp+0x68]
  0xe80bec9  xor rcx,rsp
  0xe80becc  call 0xE951550
  0xe80bed1  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x5c | ? | ? | meaning unknown | [open] |
| +0x64 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x400 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe80be36 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80be6e (sub_e815590) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE815590` [[V]]
- 0xe80bea4 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80becc (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e80bde0(sub_e80bde0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe80bde0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xe80be36  call qword ptr [0xF99FFA0]
0xe80be6e  call 0xE815590
0xe80bea4  call qword ptr [0xF99FFA0]
0xe80becc  call 0xE951550
