# sub_bcbf290 0xbcbf290 size 0x111

## Identity
- RVA: 0xbcbf290, size 0x111 bytes ([0xbcbf290, 0xbcbf3a1)), depth 1, milestone 1, region helpers.
- Root: BgfxFrameBuilder::endFrame. Callees in lift set: 0x567d8b0. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bcbf290.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcbf290(sub_bcbf290_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcbf290  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcbf290, 0xbcbf3a1))

0xbcbf290..0xbcbf3a1: whole function (scaffold placeholder; split into phases during the lift).
  0xbcbf290  push rbp
  0xbcbf291  push r14
  0xbcbf293  push rsi
  0xbcbf294  push rdi
  0xbcbf295  push rbx
  0xbcbf296  sub rsp,0x30
  0xbcbf29a  lea rbp,[rsp+0x30]
  0xbcbf29f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
  0xbcbf2a7  mov rsi,rcx
  0xbcbf2aa  lea rdi,[rcx+0x98]
  0xbcbf2b1  mov rcx,rdi
  0xbcbf2b4  call 0xEEC59F0
  0xbcbf2b9  test eax,eax
  0xbcbf2bb  jne 0xBCBF382
  0xbcbf2c1  cmp dword ptr [rsi+0xE4],0x7FFFFFFF
  0xbcbf2cb  je 0xBCBF38C
  0xbcbf2d1  mov [rbp-0x10],rdi
  0xbcbf2d5  mov rcx,[rsi+8]
  0xbcbf2d9  mov rax,[rcx]
  0xbcbf2dc  cmp rax,rcx
  0xbcbf2df  jne short 0xBCBF34D
  0xbcbf2e1  mov rbx,[rsi+0x80]
  0xbcbf2e8  mov r14,[rsi+0x88]
  0xbcbf2ef  cmp rbx,r14
  0xbcbf2f2  jne short 0xBCBF309
  0xbcbf2f4  jmp short 0xBCBF36F
  0xbcbf2f6  nop [rax+rax]
  0xbcbf300  add rbx,0x10
  0xbcbf304  cmp rbx,r14
  0xbcbf307  je short 0xBCBF361
  0xbcbf309  mov rdi,[rbx+8]
  0xbcbf30d  test rdi,rdi
  0xbcbf310  je short 0xBCBF300
  0xbcbf312  lock dec dword ptr [rdi+8]
  0xbcbf316  jne short 0xBCBF300
  0xbcbf318  mov rax,[rdi]
  0xbcbf31b  mov rax,[rax]
  0xbcbf31e  mov rcx,rdi
  0xbcbf321  call qword ptr [0xF99FFA0]
  0xbcbf327  lock dec dword ptr [rdi+0xC]
  0xbcbf32b  jne short 0xBCBF300
  0xbcbf32d  mov rax,[rdi]
  0xbcbf330  mov rax,[rax+8]
  0xbcbf334  mov rcx,rdi
  0xbcbf337  call qword ptr [0xF99FFA0]
  0xbcbf33d  jmp short 0xBCBF300
  0xbcbf33f  nop
  0xbcbf340  mov byte ptr [rax+0x30],0
  0xbcbf344  mov rax,[rax]
  0xbcbf347  cmp rax,[rsi+8]
  0xbcbf34b  je short 0xBCBF2E1
  0xbcbf34d  cmp byte ptr [rax+0x30],0
  0xbcbf351  jne short 0xBCBF340
  0xbcbf353  mov rcx,rsi
  0xbcbf356  mov rdx,rax
  0xbcbf359  call 0x567D8B0
  0xbcbf35e  nop
  0xbcbf35f  jmp short 0xBCBF347
  0xbcbf361  mov rax,[rsi+0x80]
  0xbcbf368  mov [rsi+0x88],rax
  0xbcbf36f  mov rcx,[rbp-0x10]
  0xbcbf373  add rsp,0x30
  0xbcbf377  pop rbx
  0xbcbf378  pop rdi
  0xbcbf379  pop rsi
  0xbcbf37a  pop r14
  0xbcbf37c  pop rbp
  0xbcbf37d  jmp 0xEEC5A10
  0xbcbf382  mov ecx,5
  0xbcbf387  call 0xEEC5A00
  0xbcbf38c  mov dword ptr [rsi+0xE4],0x7FFFFFFE
  0xbcbf396  mov ecx,6
  0xbcbf39b  call 0xEEC5A00
  0xbcbf3a0  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xe4 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcbf2b4 (sub_eec59f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC59F0` [[V]]
- 0xbcbf321 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcbf337 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcbf359 (sub_567d8b0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x567D8B0` [[V]]
- 0xbcbf387 (sub_eec5a00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5A00` [[V]]
- 0xbcbf39b (sub_eec5a00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5A00` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcbf290(sub_bcbf290_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcbf290), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcbf2b4  call 0xEEC59F0
0xbcbf321  call qword ptr [0xF99FFA0]
0xbcbf337  call qword ptr [0xF99FFA0]
0xbcbf359  call 0x567D8B0
0xbcbf387  call 0xEEC5A00
0xbcbf39b  call 0xEEC5A00

## Reversed source (complete)

Lifted to src/client/features/render/native/helpers/sub_bcbf290.cpp (+ .h).
Decisions (factual, instruction-cited):
- Signature: void sub_bcbf290(void* self); rcx is this (0xbcbf2a7 mov rsi,rcx). Every exit tail-calls a void forwarder (sub_eec5a10 at 0xbcbf37d; sub_eec5a00 at 0xbcbf387/0xbcbf39b, followed by the terminal int3 at 0xbcbf3a0), so the function returns no value of its own.
- Fields: rcx vfptr+0x8 (*vfptr slot 0 walked as a chain link), listBegin+0x80/listEnd+0x88 (0x10-stride entry list), mtx+0x98 (address passed as struct _Mtx* to sub_eec59f0/sub_eec5a10), state+0xe4 (cmp 0x7FFFFFFF at 0xbcbf2c1; written 0x7FFFFFFE at 0xbcbf38c); rax f0+0x0/f8+0x8 vtable slot reads (dead in the delete path) and f30+0x30 flag byte; rbx object+0x8 (refcounted entry); rdi vtable+0x0 (dead reads), strongRefs+0x8 and weakRefs+0xc (lock dec); rsp f30+0x30 documents lea rbp,[rsp+0x30].
- Calls: sub_eec59f0(&a0->mtx) with EAX tested (0xbcbf2b4); sub_567d8b0(a0, rax) per chain entry whose flag byte is clear (0xbcbf359); two calls through the thunk read from data slot 0xF99FFA0 (destructor 0xbcbf321, delete 0xbcbf337; same boundary pattern as sub_567d8b0); sub_eec5a00(5) at 0xbcbf387 and sub_eec5a00(6) at 0xbcbf39b; tail sub_eec5a10(&a0->mtx) at 0xbcbf37d.
- Stack: [rbp-8] cookie = -2 (0xbcbf29f) and [rbp-0x10] save of &a0->mtx (0xbcbf2d1/0xbcbf36f) are mirror-stored locals. nop padding blocks at 0xbcbf2f6/0xbcbf33f are unreached.

## Reversed source (complete)

The lift lives in src/client/features/render/native/helpers/sub_bcbf290.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcbf290.h.

Decision: sub_567d8b0 return value is the next chain node (rax), consumed at 0xbcbf347 (cmp rax,[rsi+8] against vfptr sentinel) to continue the walk; the lift captures the return value instead of discarding it.

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bcbf290.cpp (function native::helpers::sub_bcbf290); its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcbf290.h.

## Reversed source (complete)
The lift is in \src/client/features/render/native/helpers/sub_bcbf290.cpp\ with its typed state structs in \src/client/features/render/native/helpers/sub_bcbf290.h\. All offsetof static_assert layout checks are in the header and re-asserted in the .cpp.
