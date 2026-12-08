# sub_ebcf580 0xebcf580 size 0x141

## Identity
- RVA: 0xebcf580, size 0x141 bytes ([0xebcf580, 0xebcf6c1)), depth 0, milestone 7, region helpers.
- Root: added 0xebcf580. Callees in lift set: (none). Callees outside set: 0xebcf4e0.
- Lifted at: src/client/features/render/native/helpers/sub_ebcf580.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_ebcf580(sub_ebcf580_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xebcf580  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xebcf580, 0xebcf6c1))

0xebcf580..0xebcf6c1: whole function (scaffold placeholder; split into phases during the lift).
  0xebcf580  sub rsp,0x48
  0xebcf584  mov r10d,edx
  0xebcf587  mov r11,rcx
  0xebcf58a  xorps xmm3,xmm3
  0xebcf58d  test r8,r8
  0xebcf590  js short 0xEBCF599
  0xebcf592  cvtsi2sd xmm3,r8
  0xebcf597  jmp short 0xEBCF5B1
  0xebcf599  mov rax,r8
  0xebcf59c  mov rcx,r8
  0xebcf59f  shr rcx,1
  0xebcf5a2  and eax,1
  0xebcf5a5  or rcx,rax
  0xebcf5a8  cvtsi2sd xmm3,rcx
  0xebcf5ad  addsd xmm3,xmm3
  0xebcf5b1  mov rax,r8
  0xebcf5b4  and eax,0x7FF
  0xebcf5b9  test r9d,r9d
  0xebcf5bc  jne short 0xEBCF631
  0xebcf5be  xor cl,cl
  0xebcf5c0  cmp r8,rax
  0xebcf5c3  je short 0xEBCF602
  0xebcf5c5  movsd xmm0,[0xEF3F0C0]
  0xebcf5cd  mov r9,0x624DD2F1A9FBE77
  0xebcf5d7  cmp cl,9
  0xebcf5da  jae short 0xEBCF602
  0xebcf5dc  mov rax,r9
  0xebcf5df  mulsd xmm3,xmm0
  0xebcf5e3  inc cl
  0xebcf5e5  mul r8
  0xebcf5e8  sub r8,rdx
  0xebcf5eb  shr r8,1
  0xebcf5ee  add r8,rdx
  0xebcf5f1  shr r8,9
  0xebcf5f5  mov rax,r8
  0xebcf5f8  and eax,0x7FF
  0xebcf5fd  cmp r8,rax
  0xebcf600  jne short 0xEBCF5D7
  0xebcf602  xor r8d,r8d
  0xebcf605  movzx eax,cl
  0xebcf608  test cl,cl
  0xebcf60a  mov [rsp+0x30],r8
  0xebcf60f  mov edx,r8d
  0xebcf612  lea rcx,[0xEF3F078]
  0xebcf619  mov r9d,0x42
  0xebcf61f  movsx ecx,byte ptr [rax+rcx]
  0xebcf623  cmovne edx,r9d
  0xebcf627  mov [rsp+0x28],edx
  0xebcf62b  mov [rsp+0x20],ecx
  0xebcf62f  jmp short 0xEBCF6A5
  0xebcf631  xor r9b,r9b
  0xebcf634  cmp r8,rax
  0xebcf637  je short 0xEBCF65F
  0xebcf639  movsd xmm0,[0xEF3F0B8]
  0xebcf641  cmp r9b,9
  0xebcf645  jae short 0xEBCF65F
  0xebcf647  shr r8,0xA
  0xebcf64b  inc r9b
  0xebcf64e  mov rax,r8
  0xebcf651  mulsd xmm3,xmm0
  0xebcf655  and eax,0x7FF
  0xebcf65a  cmp r8,rax
  0xebcf65d  jne short 0xEBCF641
  0xebcf65f  xor r8d,r8d
  0xebcf662  movzx eax,r9b
  0xebcf666  test r9b,r9b
  0xebcf669  mov dword ptr [rsp+0x30],0x42
  0xebcf671  mov edx,r8d
  0xebcf674  lea rcx,[0xEF3F078]
  0xebcf67b  mov r9d,0x20
  0xebcf681  movsx ecx,byte ptr [rax+rcx]
  0xebcf685  mov eax,0x69
  0xebcf68a  cmovne edx,eax
  0xebcf68d  mov [rsp+0x28],edx
  0xebcf691  lea eax,[rcx-0x61]
  0xebcf694  cmp eax,0x19
  0xebcf697  cmovbe r8d,r9d
  0xebcf69b  sub cl,r8b
  0xebcf69e  movsx eax,cl
  0xebcf6a1  mov [rsp+0x20],eax
  0xebcf6a5  movq r9,xmm3
  0xebcf6aa  lea r8,[0xF875B98]
  0xebcf6b1  mov edx,r10d
  0xebcf6b4  mov rcx,r11
  0xebcf6b7  call 0xEBCF4E0
  0xebcf6bc  add rsp,0x48
  0xebcf6c0  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-61 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xebcf6b7 (sub_ebcf4e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCF4E0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_ebcf580(sub_ebcf580_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xebcf580), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xebcf6b7  call 0xEBCF4E0

## Reversed source (complete)

- Signature: uintptr_t sub_ebcf580(void* self, int32_t a2, int64_t a3, int32_t a4); x64 Microsoft ABI, rcx=self, rdx=a2, r8=a3 (signed int64), r9=a4 (int32); return rax forwarded from sub_ebcf4e0.
- Stack state at rsp+0x20/0x28/0x30 holds the three format chars passed to sub_ebcf4e0: unit letter, unit infix ('i'/'B'/0), unit end ('B'/0 as u32).
- a3<0 branch: val = 2.0 * (((uint64_t)a3 >> 1) | ((uint64_t)a3 & 1)); otherwise val = (double)a3.
- rem = (uint64_t)a3 & 0x7FF. If a4==0: decimal loop divides r8 by 1000 via magic 0x624DD2F1A9FBE77 and multiplies val by 0.001 per iteration until r8<2048 or cl==9; suffix "BkMGTPEZY"[cl], infix cl?'B':0, end 0.
- If a4!=0: binary loop divides r8 by 1024 (shr 10) and multiplies val by 2^-10 per iteration until r8<2048 or counter==9; suffix uppercased when lowercase, infix counter?'i':0, end 'B'.
- Call: sub_ebcf4e0(self, a2, "%0.2f %c%c%c", double_bits_in_r9, unit, unit_infix, (char)unit_end); returns rax.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_ebcf580.cpp and its layout checks (offsetof static_assert) are in src/client/features/render/native/helpers/sub_ebcf580.h.
