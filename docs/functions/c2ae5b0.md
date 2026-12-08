# sub_c2ae5b0 0xc2ae5b0 size 0x105

## Identity
- RVA: 0xc2ae5b0, size 0x105 bytes ([0xc2ae5b0, 0xc2ae6b5)), depth 0, milestone 7, region helpers.
- Root: added 0xc2ae5b0. Callees in lift set: 0xc2635e0. Callees outside set: 0xc2ae800.
- Lifted at: src/client/features/render/native/helpers/sub_c2ae5b0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c2ae5b0(sub_c2ae5b0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc2ae5b0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc2ae5b0, 0xc2ae6b5))

0xc2ae5b0..0xc2ae6b5: whole function (scaffold placeholder; split into phases during the lift).
  0xc2ae5b0  push rsi
  0xc2ae5b1  push rdi
  0xc2ae5b2  sub rsp,0x28
  0xc2ae5b6  mov rdi,rdx
  0xc2ae5b9  mov rsi,rcx
  0xc2ae5bc  call 0xC2635E0
  0xc2ae5c1  test rax,rax
  0xc2ae5c4  je short 0xC2AE5D1
  0xc2ae5c6  mov rcx,rax
  0xc2ae5c9  mov rdx,rdi
  0xc2ae5cc  call 0xC2AE800
  0xc2ae5d1  mov rcx,rsi
  0xc2ae5d4  call 0xC2635E0
  0xc2ae5d9  test rax,rax
  0xc2ae5dc  je short 0xC2AE5EA
  0xc2ae5de  lea rdx,[rdi+0x10]
  0xc2ae5e2  mov rcx,rax
  0xc2ae5e5  call 0xC2AE800
  0xc2ae5ea  mov rcx,rsi
  0xc2ae5ed  call 0xC2635E0
  0xc2ae5f2  test rax,rax
  0xc2ae5f5  je short 0xC2AE603
  0xc2ae5f7  lea rdx,[rdi+0x20]
  0xc2ae5fb  mov rcx,rax
  0xc2ae5fe  call 0xC2AE800
  0xc2ae603  mov rcx,rsi
  0xc2ae606  call 0xC2635E0
  0xc2ae60b  test rax,rax
  0xc2ae60e  je short 0xC2AE61C
  0xc2ae610  lea rdx,[rdi+0x30]
  0xc2ae614  mov rcx,rax
  0xc2ae617  call 0xC2AE800
  0xc2ae61c  mov rcx,rsi
  0xc2ae61f  call 0xC2635E0
  0xc2ae624  test rax,rax
  0xc2ae627  je short 0xC2AE635
  0xc2ae629  lea rdx,[rdi+0x40]
  0xc2ae62d  mov rcx,rax
  0xc2ae630  call 0xC2AE800
  0xc2ae635  mov rax,[rdi]
  0xc2ae638  test rax,rax
  0xc2ae63b  je short 0xC2AE643
  0xc2ae63d  mov rax,[rax+0x18]
  0xc2ae641  jmp short 0xC2AE645
  0xc2ae643  xor eax,eax
  0xc2ae645  mov rcx,[rdi+0x10]
  0xc2ae649  test rcx,rcx
  0xc2ae64c  je short 0xC2AE654
  0xc2ae64e  mov rcx,[rcx+0x18]
  0xc2ae652  jmp short 0xC2AE656
  0xc2ae654  xor ecx,ecx
  0xc2ae656  mov rdx,[rdi+0x20]
  0xc2ae65a  test rdx,rdx
  0xc2ae65d  je short 0xC2AE665
  0xc2ae65f  mov rdx,[rdx+0x18]
  0xc2ae663  jmp short 0xC2AE667
  0xc2ae665  xor edx,edx
  0xc2ae667  mov r8,[rdi+0x30]
  0xc2ae66b  test r8,r8
  0xc2ae66e  je short 0xC2AE676
  0xc2ae670  mov r8,[r8+0x18]
  0xc2ae674  jmp short 0xC2AE679
  0xc2ae676  xor r8d,r8d
  0xc2ae679  mov r9,[rdi+0x40]
  0xc2ae67d  test r9,r9
  0xc2ae680  je short 0xC2AE688
  0xc2ae682  mov r9,[r9+0x18]
  0xc2ae686  jmp short 0xC2AE68B
  0xc2ae688  xor r9d,r9d
  0xc2ae68b  mov [rsi+0x268],rax
  0xc2ae692  mov [rsi+0x270],rcx
  0xc2ae699  mov [rsi+0x278],rdx
  0xc2ae6a0  mov [rsi+0x280],r8
  0xc2ae6a7  mov [rsi+0x288],r9
  0xc2ae6ae  add rsp,0x28
  0xc2ae6b2  pop rdi
  0xc2ae6b3  pop rsi
  0xc2ae6b4  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x268 | ? | ? | meaning unknown | [open] |
| +0x270 | ? | ? | meaning unknown | [open] |
| +0x278 | ? | ? | meaning unknown | [open] |
| +0x280 | ? | ? | meaning unknown | [open] |
| +0x288 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc2ae5bc (sub_c2635e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2635E0` [[V]]
- 0xc2ae5cc (sub_c2ae800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2AE800` [[V]]
- 0xc2ae5d4 (sub_c2635e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2635E0` [[V]]
- 0xc2ae5e5 (sub_c2ae800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2AE800` [[V]]
- 0xc2ae5ed (sub_c2635e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2635E0` [[V]]
- 0xc2ae5fe (sub_c2ae800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2AE800` [[V]]
- 0xc2ae606 (sub_c2635e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2635E0` [[V]]
- 0xc2ae617 (sub_c2ae800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2AE800` [[V]]
- 0xc2ae61f (sub_c2635e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2635E0` [[V]]
- 0xc2ae630 (sub_c2ae800) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2AE800` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c2ae5b0(sub_c2ae5b0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc2ae5b0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc2ae5bc  call 0xC2635E0
0xc2ae5cc  call 0xC2AE800
0xc2ae5d4  call 0xC2635E0
0xc2ae5e5  call 0xC2AE800
0xc2ae5ed  call 0xC2635E0
0xc2ae5fe  call 0xC2AE800
0xc2ae606  call 0xC2635E0
0xc2ae617  call 0xC2AE800
0xc2ae61f  call 0xC2635E0
0xc2ae630  call 0xC2AE800

## Reversed source (complete)

Lifted to src/client/features/render/native/helpers/sub_c2ae5b0.cpp; its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c2ae5b0.h.

Signature: `uintptr_t sub_c2ae5b0(sub_c2ae5b0_rcx* out_state, sub_c2ae5b0_rdx* in_obj)`
Behavior: for each of in_obj offsets +0x10,+0x20,+0x30,+0x40 (plus an initial call with no offset), calls sub_c2635e0(out_state); if non-zero, calls sub_c2ae800(ret, in_obj+offset). Then reads in_obj->base0_vtable (+0x0); if non-zero reads [+0x18] into rax else rax=0. Reads base16_ptr/base32_ptr/base48_ptr/base64_ptr (+0x10/+0x20/+0x30/+0x40); each if non-zero reads its [+0x18], else 0. Writes rax/rcx/rdx/r8/r9 to out_state+0x268/+0x270/+0x278/+0x280/+0x288 and returns rax.
struct sub_c2ae5b0_rcx: base0_vt18@0x268, base16_vt18@0x270, base32_vt18@0x278, base48_vt18@0x280, base64_vt18@0x288 (all uintptr_t W).
struct sub_c2ae5b0_rdx: base0_vtable@0x0, base16_ptr@0x10, base16_vt18@0x18, base32_ptr@0x20, base48_ptr@0x30, base64_ptr@0x40.
Callees: sub_c2635e0 (lift set, direct), sub_c2ae800 (outside lift set, via native::Boundary at imageBase()+0xc2ae800, (uintptr_t, void*)->void, return unused). No globals via gameData; no strings; no RIP-relative refs.
Return: [in_obj->base0_vtable+0x18] or 0.
