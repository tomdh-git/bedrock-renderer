# sub_bcac2b0 0xbcac2b0 size 0xdc

## Identity
- RVA: 0xbcac2b0, size 0xdc bytes ([0xbcac2b0, 0xbcac38c)), depth 3, milestone 1, region helpers.
- Root: group insert UI. Callees in lift set: 0xbcaba00. Callees outside set: 0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_bcac2b0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcac2b0(sub_bcac2b0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcac2b0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcac2b0, 0xbcac38c))

0xbcac2b0..0xbcac38c: whole function (scaffold placeholder; split into phases during the lift).
  0xbcac2b0  push rsi
  0xbcac2b1  push rdi
  0xbcac2b2  sub rsp,0x48
  0xbcac2b6  mov rax,[0x1230A0C0]
  0xbcac2bd  xor rax,rsp
  0xbcac2c0  mov [rsp+0x40],rax
  0xbcac2c5  mov rax,[rcx+0x48]
  0xbcac2c9  movzx esi,word ptr [rcx+0x52]
  0xbcac2cd  mov r10d,esi
  0xbcac2d0  shl r10d,4
  0xbcac2d4  lea r11,[r10+r10*2]
  0xbcac2d8  mov r10,rax
  0xbcac2db  test rsi,rsi
  0xbcac2de  je short 0xBCAC305
  0xbcac2e0  mov r8,[r8]
  0xbcac2e3  mov rsi,r11
  0xbcac2e6  mov r10,rax
  0xbcac2e9  nop [rax]
  0xbcac2f0  mov rdi,[r10]
  0xbcac2f3  cmp [rdi+0x28],r8
  0xbcac2f7  je short 0xBCAC305
  0xbcac2f9  add r10,0x30
  0xbcac2fd  add rsi,0xFFFFFFFFFFFFFFD0
  0xbcac301  jne short 0xBCAC2F0
  0xbcac303  jmp short 0xBCAC35C
  0xbcac305  add r11,rax
  0xbcac308  cmp r10,r11
  0xbcac30b  jae short 0xBCAC35C
  0xbcac30d  sub r10d,eax
  0xbcac310  shr r10d,4
  0xbcac314  imul eax,r10d,0xFFFFAAAB
  0xbcac31b  mov [rsp+0x2C],ax
  0xbcac320  mov byte ptr [rsp+0x2E],1
  0xbcac325  mov byte ptr [rsp+0x3C],0
  0xbcac32a  mov dword ptr [rsp+0x20],0
  0xbcac332  lea rax,[rsp+0x2C]
  0xbcac337  lea r10,[rsp+0x30]
  0xbcac33c  mov rsi,rdx
  0xbcac33f  mov rdx,rax
  0xbcac342  mov r8,r9
  0xbcac345  mov r9,r10
  0xbcac348  call 0xBCABA00
  0xbcac34d  mov rdx,rsi
  0xbcac350  test al,al
  0xbcac352  je short 0xBCAC35C
  0xbcac354  mov eax,[rsp+0x2C]
  0xbcac358  mov [rdx],eax
  0xbcac35a  jmp short 0xBCAC360
  0xbcac35c  mov byte ptr [rdx+2],0
  0xbcac360  mov rax,[rsp+0x40]
  0xbcac365  xor rax,rsp
  0xbcac368  mov rcx,[0x1230A0C0]
  0xbcac36f  cmp rcx,rax
  0xbcac372  jne short 0xBCAC37E
  0xbcac374  mov rax,rdx
  0xbcac377  add rsp,0x48
  0xbcac37b  pop rdi
  0xbcac37c  pop rsi
  0xbcac37d  ret
  0xbcac37e  mov rcx,[rsp+0x40]
  0xbcac383  xor rcx,rsp
  0xbcac386  call 0xE951550
  0xbcac38b  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x2e | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x3c | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x52 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcac348 (sub_bcaba00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCABA00` [[V]]
- 0xbcac386 (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcac2b0(sub_bcac2b0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcac2b0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcac348  call 0xBCABA00
0xbcac386  call 0xE951550

## Reversed source (complete)
The lift for 0xbcac2b0 is in src/client/features/render/native/helpers/sub_bcac2b0.cpp.
The offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcac2b0.h.
