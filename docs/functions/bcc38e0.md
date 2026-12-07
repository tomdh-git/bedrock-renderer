# submitGeometry (variant: none / 64-byte items / mesh) 0xbcc38e0 size 0xce

## Identity
- RVA: 0xbcc38e0, size 0xce bytes ([0xbcc38e0, 0xbcc39ae)), depth 3, milestone 1, region helpers.
- Root: Scene/HUD view-setup task. Callees in lift set: 0xbcc3fa0,0xbcc4150. Callees outside set: 0x78ed0,0xb432e0.
- Lifted at: src/client/features/render/native/helpers/sub_bcc38e0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t submitGeometry (variant: none / 64-byte items / mesh)(sub_bcc38e0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcc38e0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcc38e0, 0xbcc39ae))

0xbcc38e0..0xbcc39ae: whole function (scaffold placeholder; split into phases during the lift).
  0xbcc38e0  push rsi
  0xbcc38e1  push rdi
  0xbcc38e2  sub rsp,0x48
  0xbcc38e6  mov eax,[rsp+0x88]
  0xbcc38ed  mov r10,[rsp+0x80]
  0xbcc38f5  movzx r11d,byte ptr [r9+0x40]
  0xbcc38fa  cmp r11d,1
  0xbcc38fe  jg short 0xBCC3910
  0xbcc3900  test r11d,r11d
  0xbcc3903  jne short 0xBCC394E
  0xbcc3905  add rsp,0x48
  0xbcc3909  pop rdi
  0xbcc390a  pop rsi
  0xbcc390b  jmp 0xBCC3B90
  0xbcc3910  cmp r11d,2
  0xbcc3914  jne 0xBCC39A8
  0xbcc391a  cmp byte ptr [r10+0xF8],1
  0xbcc3922  jne short 0xBCC399A
  0xbcc3924  mov r9,[r9]
  0xbcc3927  movups xmm0,[r10+0xE8]
  0xbcc392f  movaps [rsp+0x30],xmm0
  0xbcc3934  mov byte ptr [rsp+0x40],1
  0xbcc3939  mov [rsp+0x28],eax
  0xbcc393d  lea rax,[rsp+0x30]
  0xbcc3942  mov [rsp+0x20],rax
  0xbcc3947  call 0xBCC3FA0
  0xbcc394c  jmp short 0xBCC3998
  0xbcc394e  mov r11,[r9]
  0xbcc3951  mov r9,[r9+8]
  0xbcc3955  mov rsi,r9
  0xbcc3958  sub rsi,r11
  0xbcc395b  mov rdi,rsi
  0xbcc395e  sar rdi,6
  0xbcc3962  mov [rsp+0x30],rdi
  0xbcc3967  cmp rsi,0xFFFFFFFFFFFFFFC0
  0xbcc396b  je short 0xBCC39A3
  0xbcc396d  mov [rsp+0x38],r11
  0xbcc3972  test r11,r11
  0xbcc3975  setne r11b
  0xbcc3979  test r9,r9
  0xbcc397c  sete r9b
  0xbcc3980  or r9b,r11b
  0xbcc3983  je short 0xBCC39A3
  0xbcc3985  mov [rsp+0x28],eax
  0xbcc3989  mov [rsp+0x20],r10
  0xbcc398e  lea r9,[rsp+0x30]
  0xbcc3993  call 0xBCC4150
  0xbcc3998  jmp short 0xBCC399C
  0xbcc399a  xor eax,eax
  0xbcc399c  add rsp,0x48
  0xbcc39a0  pop rdi
  0xbcc39a1  pop rsi
  0xbcc39a2  ret
  0xbcc39a3  call 0x78ED0
  0xbcc39a8  call 0xB432E0
  0xbcc39ad  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0xe8 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcc3947 (sub_bcc3fa0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCC3FA0` [[V]]
- 0xbcc3993 (sub_bcc4150) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCC4150` [[V]]
- 0xbcc39a3 (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]
- 0xbcc39a8 (sub_b432e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xB432E0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_submitGeometry (variant: none / 64-byte items / mesh)(sub_bcc38e0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcc38e0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcc3947  call 0xBCC3FA0
0xbcc3993  call 0xBCC4150
0xbcc39a3  call 0x78ED0
0xbcc39a8  call 0xB432E0

## Reversed source (complete)
The lift lives in src/client/features/render/native/helpers/sub_bcc38e0.cpp with its layout in sub_bcc38e0.h; offsetof static_assert layout checks are in the header.
