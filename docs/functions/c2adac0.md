# sub_c2adac0 0xc2adac0 size 0x109

## Identity
- RVA: 0xc2adac0, size 0x109 bytes ([0xc2adac0, 0xc2adbc9)), depth 0, milestone 7, region helpers.
- Root: added 0xc2adac0. Callees in lift set: 0x675d320,0x675d430. Callees outside set: 0x1166e0,0xc2adbd0,0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_c2adac0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c2adac0(sub_c2adac0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc2adac0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc2adac0, 0xc2adbc9))

0xc2adac0..0xc2adbc9: whole function (scaffold placeholder; split into phases during the lift).
  0xc2adac0  push rsi
  0xc2adac1  push rdi
  0xc2adac2  sub rsp,0x48
  0xc2adac6  mov rsi,rdx
  0xc2adac9  mov rdi,rcx
  0xc2adacc  mov rax,[0x1230A0C0]
  0xc2adad3  xor rax,rsp
  0xc2adad6  mov [rsp+0x40],rax
  0xc2adadb  mov [rsp+0x2C],r8d
  0xc2adae0  mov rdx,[rcx+0x10]
  0xc2adae4  cmp [rcx+8],rdx
  0xc2adae8  je short 0xC2ADB0C
  0xc2adaea  cmp rdx,[rdi+0x18]
  0xc2adaee  je short 0xC2ADB16
  0xc2adaf0  mov byte ptr [rdx+0x18],0xFF
  0xc2adaf4  movzx eax,byte ptr [rsi+0x18]
  0xc2adaf8  movzx ecx,al
  0xc2adafb  cmp ecx,1
  0xc2adafe  jg short 0xC2ADB28
  0xc2adb00  test ecx,ecx
  0xc2adb02  jne short 0xC2ADB55
  0xc2adb04  mov rcx,[rsi]
  0xc2adb07  mov [rdx],rcx
  0xc2adb0a  jmp short 0xC2ADB63
  0xc2adb0c  mov [rdi+0x20],r9
  0xc2adb10  cmp rdx,[rdi+0x18]
  0xc2adb14  jne short 0xC2ADAF0
  0xc2adb16  lea r9,[rsp+0x2C]
  0xc2adb1b  mov rcx,rdi
  0xc2adb1e  mov r8,rsi
  0xc2adb21  call 0xC2ADBD0
  0xc2adb26  jmp short 0xC2ADB6F
  0xc2adb28  cmp ecx,2
  0xc2adb2b  jne short 0xC2ADB66
  0xc2adb2d  xorps xmm0,xmm0
  0xc2adb30  movups [rdx],xmm0
  0xc2adb33  mov rcx,[rsi+8]
  0xc2adb37  test rcx,rcx
  0xc2adb3a  je short 0xC2ADB45
  0xc2adb3c  lock inc dword ptr [rcx+8]
  0xc2adb40  mov r8d,[rsp+0x2C]
  0xc2adb45  mov rcx,[rsi]
  0xc2adb48  mov [rdx],rcx
  0xc2adb4b  mov rcx,[rsi+8]
  0xc2adb4f  mov [rdx+8],rcx
  0xc2adb53  jmp short 0xC2ADB63
  0xc2adb55  mov rcx,[rsi+0x10]
  0xc2adb59  mov [rdx+0x10],rcx
  0xc2adb5d  movups xmm0,[rsi]
  0xc2adb60  movups [rdx],xmm0
  0xc2adb63  mov [rdx+0x18],al
  0xc2adb66  mov [rdx+0x20],r8d
  0xc2adb6a  add qword ptr [rdi+0x10],0x28
  0xc2adb6f  movzx eax,byte ptr [rsi+0x18]
  0xc2adb73  cmp eax,2
  0xc2adb76  jb short 0xC2ADB9B
  0xc2adb78  jne short 0xC2ADBC3
  0xc2adb7a  mov rcx,[rdi+0x50]
  0xc2adb7e  add rcx,8
  0xc2adb82  call 0x675D320
  0xc2adb87  lea rcx,[rax+0xA0]
  0xc2adb8e  lea rdx,[rsp+0x30]
  0xc2adb93  mov r8,rsi
  0xc2adb96  call 0x675D430
  0xc2adb9b  mov rax,[rsp+0x40]
  0xc2adba0  xor rax,rsp
  0xc2adba3  mov rcx,[0x1230A0C0]
  0xc2adbaa  cmp rcx,rax
  0xc2adbad  jne short 0xC2ADBB6
  0xc2adbaf  add rsp,0x48
  0xc2adbb3  pop rdi
  0xc2adbb4  pop rsi
  0xc2adbb5  ret
  0xc2adbb6  mov rcx,[rsp+0x40]
  0xc2adbbb  xor rcx,rsp
  0xc2adbbe  call 0xE951550
  0xc2adbc3  call 0x1166E0
  0xc2adbc8  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc2adb21 (sub_c2adbd0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2ADBD0` [[V]]
- 0xc2adb82 (sub_675d320) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x675D320` [[V]]
- 0xc2adb96 (sub_675d430) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x675D430` [[V]]
- 0xc2adbbe (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]
- 0xc2adbc3 (sub_1166e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1166E0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c2adac0(sub_c2adac0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc2adac0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc2adb21  call 0xC2ADBD0
0xc2adb82  call 0x675D320
0xc2adb96  call 0x675D430
0xc2adbbe  call 0xE951550
0xc2adbc3  call 0x1166E0

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_c2adac0.cpp. Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c2adac0.h.

## Reversed source (complete)

Lift in src/client/features/render/native/helpers/sub_c2adac0.cpp; header offsetof static_assert layout checks in sub_c2adac0.h.
