# sub_bcab8f0 0xbcab8f0 size 0x104

## Identity
- RVA: 0xbcab8f0, size 0x104 bytes ([0xbcab8f0, 0xbcab9f4)), depth 1, milestone 1, region helpers.
- Root: terrain/chunk draw builder. Callees in lift set: 0xbcaba00. Callees outside set: 0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_bcab8f0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcab8f0(sub_bcab8f0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcab8f0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcab8f0, 0xbcab9f4))

0xbcab8f0..0xbcab9f4: whole function (scaffold placeholder; split into phases during the lift).
  0xbcab8f0  push rsi
  0xbcab8f1  push rdi
  0xbcab8f2  push rbx
  0xbcab8f3  sub rsp,0x50
  0xbcab8f7  mov rsi,rdx
  0xbcab8fa  mov eax,[rsp+0x98]
  0xbcab901  mov rdx,[0x1230A0C0]
  0xbcab908  xor rdx,rsp
  0xbcab90b  mov [rsp+0x48],rdx
  0xbcab910  mov rdx,[rcx+0x48]
  0xbcab914  movzx ebx,word ptr [rcx+0x52]
  0xbcab918  mov r10d,ebx
  0xbcab91b  shl r10d,4
  0xbcab91f  lea rdi,[r10+r10*2]
  0xbcab923  lea r10,[rdx+rdi]
  0xbcab927  mov r11,rdx
  0xbcab92a  test rbx,rbx
  0xbcab92d  je short 0xBCAB956
  0xbcab92f  mov r8,[r8]
  0xbcab932  mov r11,rdx
  0xbcab935  nop [rax+rax]
  0xbcab940  mov rbx,[r11]
  0xbcab943  cmp [rbx+0x28],r8
  0xbcab947  je short 0xBCAB956
  0xbcab949  add r11,0x30
  0xbcab94d  add rdi,0xFFFFFFFFFFFFFFD0
  0xbcab951  jne short 0xBCAB940
  0xbcab953  mov r11,r10
  0xbcab956  mov r8d,eax
  0xbcab959  lea r8,[r8+r8*2]
  0xbcab95d  shl r8,4
  0xbcab961  add r8,r11
  0xbcab964  cmp r8,r10
  0xbcab967  jae short 0xBCAB9C3
  0xbcab969  mov r10,[rsp+0x90]
  0xbcab971  sub r8d,edx
  0xbcab974  shr r8d,4
  0xbcab978  imul edx,r8d,0xFFFFAAAB
  0xbcab97f  mov [rsp+0x34],dx
  0xbcab984  mov byte ptr [rsp+0x36],1
  0xbcab989  mov edx,[r10+8]
  0xbcab98d  mov [rsp+0x40],edx
  0xbcab991  mov rdx,[r10]
  0xbcab994  mov [rsp+0x38],rdx
  0xbcab999  mov byte ptr [rsp+0x44],1
  0xbcab99e  mov [rsp+0x20],eax
  0xbcab9a2  lea rdx,[rsp+0x34]
  0xbcab9a7  lea rax,[rsp+0x38]
  0xbcab9ac  mov r8,r9
  0xbcab9af  mov r9,rax
  0xbcab9b2  call 0xBCABA00
  0xbcab9b7  test al,al
  0xbcab9b9  je short 0xBCAB9C3
  0xbcab9bb  mov eax,[rsp+0x34]
  0xbcab9bf  mov [rsi],eax
  0xbcab9c1  jmp short 0xBCAB9C7
  0xbcab9c3  mov byte ptr [rsi+2],0
  0xbcab9c7  mov rax,[rsp+0x48]
  0xbcab9cc  xor rax,rsp
  0xbcab9cf  mov rcx,[0x1230A0C0]
  0xbcab9d6  cmp rcx,rax
  0xbcab9d9  jne short 0xBCAB9E6
  0xbcab9db  mov rax,rsi
  0xbcab9de  add rsp,0x50
  0xbcab9e2  pop rbx
  0xbcab9e3  pop rdi
  0xbcab9e4  pop rsi
  0xbcab9e5  ret
  0xbcab9e6  mov rcx,[rsp+0x48]
  0xbcab9eb  xor rcx,rsp
  0xbcab9ee  call 0xE951550
  0xbcab9f3  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x36 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x44 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x52 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcab9b2 (sub_bcaba00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCABA00` [[V]]
- 0xbcab9ee (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcab8f0(sub_bcab8f0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcab8f0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcab9b2  call 0xBCABA00
0xbcab9ee  call 0xE951550

## Reversed source (complete)
- Lift: src/client/features/render/native/helpers/sub_bcab8f0.cpp
- Declarations: src/client/features/render/native/helpers/sub_bcab8f0.h
- The offsetof static_assert layout checks for every accessed state field are in the header.
- The four-byte store to a1 copies the request word handed to the callee; request.pad0x03 is set to 0 because the original leaves that padding byte unwritten.
- The stack cookie compare folds the xor with rsp into a direct compare of the two reads of gameData(0x1230A0C0).
