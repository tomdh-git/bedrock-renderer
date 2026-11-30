# sub_c2a4cb0 0xc2a4cb0 size 0x140

## Identity
- RVA: 0xc2a4cb0, size 0x140 bytes ([0xc2a4cb0, 0xc2a4df0)), depth 0, milestone 7, region helpers.
- Root: added 0xc2a4cb0. Callees in lift set: (none). Callees outside set: 0xc2a3fe0,0xc2a5080,0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_c2a4cb0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c2a4cb0(sub_c2a4cb0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc2a4cb0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc2a4cb0, 0xc2a4df0))

0xc2a4cb0..0xc2a4df0: whole function (scaffold placeholder; split into phases during the lift).
  0xc2a4cb0  push rsi
  0xc2a4cb1  push rdi
  0xc2a4cb2  push rbx
  0xc2a4cb3  sub rsp,0x30
  0xc2a4cb7  mov rdi,rdx
  0xc2a4cba  mov rsi,rcx
  0xc2a4cbd  mov rax,[0x1230A0C0]
  0xc2a4cc4  xor rax,rsp
  0xc2a4cc7  mov [rsp+0x28],rax
  0xc2a4ccc  call 0xC2A3FE0
  0xc2a4cd1  xorps xmm0,xmm0
  0xc2a4cd4  movups [rsi+0x10],xmm0
  0xc2a4cd8  movups [rsi],xmm0
  0xc2a4cdb  movups xmm0,[rdi]
  0xc2a4cde  movups xmm1,[rdi+0x10]
  0xc2a4ce2  movups [rsi+0x10],xmm1
  0xc2a4ce6  movups [rsi],xmm0
  0xc2a4ce9  mov qword ptr [rdi+0x10],0
  0xc2a4cf1  mov qword ptr [rdi+0x18],0xF
  0xc2a4cf9  mov byte ptr [rdi],0
  0xc2a4cfc  movups xmm0,[rdi+0x30]
  0xc2a4d00  movups xmm1,[rdi+0x40]
  0xc2a4d04  movups [rsi+0x30],xmm0
  0xc2a4d08  movzx eax,byte ptr [rdi+0x50]
  0xc2a4d0c  mov [rsi+0x50],al
  0xc2a4d0f  movups [rsi+0x40],xmm1
  0xc2a4d13  movups xmm0,[rdi+0x20]
  0xc2a4d17  movups [rsi+0x20],xmm0
  0xc2a4d1b  mov byte ptr [rsi+0x88],0
  0xc2a4d22  cmp byte ptr [rdi+0x88],1
  0xc2a4d29  jne 0xC2A4DBC
  0xc2a4d2f  lea r8,[rdi+0x58]
  0xc2a4d33  lea rax,[rsi+0x58]
  0xc2a4d37  mov byte ptr [rsi+0x78],0
  0xc2a4d3b  mov [rsp+0x20],rax
  0xc2a4d40  movsx rcx,byte ptr [rdi+0x78]
  0xc2a4d45  inc rcx
  0xc2a4d48  lea rdx,[rsp+0x20]
  0xc2a4d4d  call 0xC2A5080
  0xc2a4d52  mov rax,[rdi+0x80]
  0xc2a4d59  mov [rsi+0x80],rax
  0xc2a4d60  movzx eax,byte ptr [rdi+0x78]
  0xc2a4d64  cmp eax,1
  0xc2a4d67  jg short 0xC2A4D8D
  0xc2a4d69  test eax,eax
  0xc2a4d6b  je short 0xC2A4DB5
  0xc2a4d6d  mov rbx,[rdi+0x60]
  0xc2a4d71  test rbx,rbx
  0xc2a4d74  je short 0xC2A4DB1
  0xc2a4d76  lock dec dword ptr [rbx+8]
  0xc2a4d7a  jne short 0xC2A4DB1
  0xc2a4d7c  mov rax,[rbx]
  0xc2a4d7f  mov rax,[rax]
  0xc2a4d82  mov rcx,rbx
  0xc2a4d85  call qword ptr [0xF99FFA0]
  0xc2a4d8b  jmp short 0xC2A4D9B
  0xc2a4d8d  cmp eax,2
  0xc2a4d90  jne short 0xC2A4DB1
  0xc2a4d92  mov rbx,[rdi+0x70]
  0xc2a4d96  test rbx,rbx
  0xc2a4d99  je short 0xC2A4DB1
  0xc2a4d9b  lock dec dword ptr [rbx+0xC]
  0xc2a4d9f  jne short 0xC2A4DB1
  0xc2a4da1  mov rax,[rbx]
  0xc2a4da4  mov rax,[rax+8]
  0xc2a4da8  mov rcx,rbx
  0xc2a4dab  call qword ptr [0xF99FFA0]
  0xc2a4db1  mov byte ptr [rdi+0x78],0
  0xc2a4db5  mov byte ptr [rsi+0x88],1
  0xc2a4dbc  mov byte ptr [rsi+0x90],1
  0xc2a4dc3  mov rax,[rsp+0x28]
  0xc2a4dc8  xor rax,rsp
  0xc2a4dcb  mov rcx,[0x1230A0C0]
  0xc2a4dd2  cmp rcx,rax
  0xc2a4dd5  jne short 0xC2A4DE2
  0xc2a4dd7  mov rax,rsi
  0xc2a4dda  add rsp,0x30
  0xc2a4dde  pop rbx
  0xc2a4ddf  pop rdi
  0xc2a4de0  pop rsi
  0xc2a4de1  ret
  0xc2a4de2  mov rcx,[rsp+0x28]
  0xc2a4de7  xor rcx,rsp
  0xc2a4dea  call 0xE951550
  0xc2a4def  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc2a4ccc (sub_c2a3fe0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2A3FE0` [[V]]
- 0xc2a4d4d (sub_c2a5080) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2A5080` [[V]]
- 0xc2a4d85 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2a4dab (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2a4dea (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c2a4cb0(sub_c2a4cb0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc2a4cb0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc2a4ccc  call 0xC2A3FE0
0xc2a4d4d  call 0xC2A5080
0xc2a4d85  call qword ptr [0xF99FFA0]
0xc2a4dab  call qword ptr [0xF99FFA0]
0xc2a4dea  call 0xE951550

## Reversed source (complete)

Lifted as native::helpers::sub_c2a4cb0(void* a0, void* a1) (x64 Microsoft ABI; returns a0 = a1... wait no, returns a0). The function copies source object a1 (rdi) fields into destination a0 (rsi): head 0x00..0x0F as {head[0],head[1]} zeroed first then copied from a1, range 0x10..0x1F copied then a1->range zeroed/set to 0xF at 0x18, byte a1+0x0 zeroed, vec30 0x30..0x3F copied to a0+0x30, byte a1+0x50 copied to a0+0x50, vec40 0x40..0x4F copied to a0+0x40, vec20 0x20..0x2F copied to a0+0x20, a0->flag88 = 0 then set to 1 iff a1->flag88 == 1. Then depending on a1->tag78 (0x78): 0 -> nothing; 1 -> decref strong object a1->strong_obj (0x60): lock dec [obj+8], if zero read vtable slot 0 ([obj][0]) and slot1 ([slot0][8]) then call indirect [0xF99FFA0](obj); 2 -> decref weak object a1->weak_obj (0x70): lock dec [obj+0xC], if zero read vtable slot 0 ([obj][0]) and slot1 ([slot0+8]) then call indirect [0xF99FFA0](obj). Always sets a1->tag78 = 0 and a0->flag90 = 1. Copies (a1->tag78+1) bytes from a1+0x58 to a0+0x58 via boundary sub_c2a5080(count, dst_ptr, src). Copies a1->ref80 (0x80) to a0->ref80. Copies a1->vec20 (0x20) to a0->vec20. Stack cookie [0x1230A0C0] ^ rsp verified at exit; mismatch calls noreturn boundary sub_e951550. Calls sub_c2a3fe0(a0, a1) at entry; its return value is unused. Indirect calls read [0xF99FFA0] at call time ([data_f99ffa0] = sub_eea6040).
