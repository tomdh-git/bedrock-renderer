# sub_bcd3ea0 0xbcd3ea0 size 0xac

## Identity
- RVA: 0xbcd3ea0, size 0xac bytes ([0xbcd3ea0, 0xbcd3f4c)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd3ea0. Callees in lift set: 0xbcd3f50. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bcd3ea0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd3ea0(sub_bcd3ea0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd3ea0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd3ea0, 0xbcd3f4c))

0xbcd3ea0..0xbcd3f4c: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd3ea0  push rsi
  0xbcd3ea1  push rdi
  0xbcd3ea2  sub rsp,0x28
  0xbcd3ea6  mov rax,[rdx+8]
  0xbcd3eaa  mov qword ptr [rax],0
  0xbcd3eb1  mov rsi,[rdx]
  0xbcd3eb4  test rsi,rsi
  0xbcd3eb7  jne short 0xBCD3EEE
  0xbcd3eb9  add rsp,0x28
  0xbcd3ebd  pop rdi
  0xbcd3ebe  pop rsi
  0xbcd3ebf  ret
  0xbcd3ec0  call 0xE935700
  0xbcd3ec5  mov qword ptr [rsi+0x20],0
  0xbcd3ecd  mov qword ptr [rsi+0x28],0xF
  0xbcd3ed5  mov byte ptr [rsi+0x10],0
  0xbcd3ed9  mov edx,0x138
  0xbcd3ede  mov rcx,rsi
  0xbcd3ee1  call 0xE935700
  0xbcd3ee6  mov rsi,rdi
  0xbcd3ee9  test rdi,rdi
  0xbcd3eec  je short 0xBCD3EB9
  0xbcd3eee  mov rdi,[rsi]
  0xbcd3ef1  lea rcx,[rsi+0x30]
  0xbcd3ef5  call 0xBCD3F50
  0xbcd3efa  mov rax,[rsi+0x28]
  0xbcd3efe  cmp rax,0x10
  0xbcd3f02  jb short 0xBCD3EC5
  0xbcd3f04  mov rcx,[rsi+0x10]
  0xbcd3f08  lea rdx,[rax+1]
  0xbcd3f0c  cmp rdx,0x1000
  0xbcd3f13  jb short 0xBCD3EC0
  0xbcd3f15  mov r8,[rcx-8]
  0xbcd3f19  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd3f1d  sub rcx,r8
  0xbcd3f20  cmp rcx,0x20
  0xbcd3f24  jae short 0xBCD3F32
  0xbcd3f26  add rax,0x28
  0xbcd3f2a  mov rdx,rax
  0xbcd3f2d  mov rcx,r8
  0xbcd3f30  jmp short 0xBCD3EC0
  0xbcd3f32  mov qword ptr [rsp+0x20],0
  0xbcd3f3b  xor ecx,ecx
  0xbcd3f3d  xor edx,edx
  0xbcd3f3f  xor r8d,r8d
  0xbcd3f42  xor r9d,r9d
  0xbcd3f45  call qword ptr [0xF9A8C78]
  0xbcd3f4b  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd3ec0 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd3ee1 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd3ef5 (sub_bcd3f50) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCD3F50` [[V]]
- 0xbcd3f45 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd3ea0(sub_bcd3ea0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd3ea0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd3ec0  call 0xE935700
0xbcd3ee1  call 0xE935700
0xbcd3ef5  call 0xBCD3F50
0xbcd3f45  call qword ptr [0xF9A8C78]

## Reversed source (complete)

sub_bcd3ea0(void* a0, sub_bcd3ea0_rdx* a1) implements a node walk: it clears the 8-byte value at a1->f8, then walks the list anchored at a1->f0. For each node rsi it calls sub_bcd3f50(rsi+0x30), then, when rsi->f28 >= 0x10, frees the buffer described by rsi->f10/rsi->f28 via sub_e935700 using the small-block (rdx < 0x1000) path and otherwise the large-block path computing (rcx-8) - *(rcx-8) and crashing (via gameData slot 0xF9A8C78, then int3) when that value is >= 0x20. Afterwards it resets rsi->f20 = 0, rsi->f28 = 0xF, rsi->f10 = 0, frees rsi itself through sub_e935700 with size 0x138, and advances rsi to the node saved earlier (*rsi). The walk ends when the next node pointer is null; the function returns void.

static_assert checks mirror every accessed offset: rdx f0/f8, rsi f0/f10/f20/f28, rdi f0/f10/f28; all offsets match the listing operands and the offsetof assertions are present in sub_bcd3ea0.h.
