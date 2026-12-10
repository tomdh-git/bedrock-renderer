# sub_4defed0 0x4defed0 size 0x9e

## Identity
- RVA: 0x4defed0, size 0x9e bytes ([0x4defed0, 0x4deff6e)), depth 0, milestone 7, region helpers.
- Root: added 0x4defed0. Callees in lift set: 0x4def480. Callees outside set: 0x4e01cd0.
- Lifted at: src/client/features/render/native/helpers/sub_4defed0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_4defed0(sub_4defed0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x4defed0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x4defed0, 0x4deff6e))

0x4defed0..0x4deff6e: whole function (scaffold placeholder; split into phases during the lift).
  0x4defed0  push rbp
  0x4defed1  push rsi
  0x4defed2  push rdi
  0x4defed3  push rbx
  0x4defed4  sub rsp,0x1E8
  0x4defedb  lea rbp,[rsp+0x80]
  0x4defee3  mov qword ptr [rbp+0x160],0xFFFFFFFFFFFFFFFE
  0x4defeee  mov rsi,r8
  0x4defef1  mov rdi,rdx
  0x4defef4  mov rbx,rcx
  0x4defef7  mov byte ptr [rbp+0x148],0
  0x4defefe  mov qword ptr [rbp+0x108],0
  0x4deff09  mov byte ptr [rbp-0x18],0xFF
  0x4deff0d  lea rax,[rbp-0x38]
  0x4deff11  mov [rbp+0x150],rax
  0x4deff18  movsx rcx,byte ptr [r9+0x20]
  0x4deff1d  inc rcx
  0x4deff20  lea rdx,[rbp+0x150]
  0x4deff27  mov r8,r9
  0x4deff2a  call 0x4E01CD0
  0x4deff2f  nop
  0x4deff30  mov rax,[rbp+0x1C0]
  0x4deff37  inc qword ptr [rbp+0x108]
  0x4deff3e  lea rcx,[rbp+0x110]
  0x4deff45  mov [rsp+0x40],rcx
  0x4deff4a  mov [rsp+0x30],rax
  0x4deff4f  lea r9,[rbp-0x38]
  0x4deff53  mov rcx,rbx
  0x4deff56  mov rdx,rdi
  0x4deff59  mov r8,rsi
  0x4deff5c  call 0x4DEF480
  0x4deff61  nop
  0x4deff62  add rsp,0x1E8
  0x4deff69  pop rbx
  0x4deff6a  pop rdi
  0x4deff6b  pop rsi
  0x4deff6c  pop rbp
  0x4deff6d  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x108 | ? | ? | meaning unknown | [open] |
| +0x110 | ? | ? | meaning unknown | [open] |
| +0x148 | ? | ? | meaning unknown | [open] |
| +0x150 | ? | ? | meaning unknown | [open] |
| +0x160 | ? | ? | meaning unknown | [open] |
| +0x1c0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x4deff2a (sub_4e01cd0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4E01CD0` [[V]]
- 0x4deff5c (sub_4def480) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x4DEF480` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_4defed0(sub_4defed0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x4defed0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x4deff2a  call 0x4E01CD0
0x4deff5c  call 0x4DEF480

## Reversed source (complete)

The lift is in src/client/features/render/native/helpers/sub_4defed0.cpp; its offsetof static_assert layout checks are in the header.
