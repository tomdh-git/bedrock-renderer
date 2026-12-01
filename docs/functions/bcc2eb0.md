# bindIndexBuffer (geometry ref index variant +0x28, start +0x40, count +0x48 -> RenderDraw) 0xbcc2eb0 size 0x287

## Identity
- RVA: 0xbcc2eb0, size 0x287 bytes ([0xbcc2eb0, 0xbcc3137)), depth 3, milestone 1, region helpers.
- Root: Scene/HUD view-setup task. Callees in lift set: 0xe32e310. Callees outside set: 0x78ed0,0x1166e0.
- Lifted at: src/client/features/render/native/helpers/sub_bcc2eb0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t bindIndexBuffer (geometry ref index variant +0x28, start +0x40, count +0x48 -> RenderDraw)(sub_bcc2eb0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcc2eb0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcc2eb0, 0xbcc3137))

0xbcc2eb0..0xbcc3137: whole function (scaffold placeholder; split into phases during the lift).
  0xbcc2eb0  push rbp
  0xbcc2eb1  push r14
  0xbcc2eb3  push rsi
  0xbcc2eb4  push rdi
  0xbcc2eb5  push rbx
  0xbcc2eb6  sub rsp,0x60
  0xbcc2eba  lea rbp,[rsp+0x60]
  0xbcc2ebf  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
  0xbcc2ec7  movzx r8d,byte ptr [rdx+0x38]
  0xbcc2ecc  cmp r8,3
  0xbcc2ed0  ja 0xBCC30CD
  0xbcc2ed6  mov rax,[rcx]
  0xbcc2ed9  mov rsi,[rax+0x10]
  0xbcc2edd  lea rcx,[0xF44C090]
  0xbcc2ee4  movsxd r8,[rcx+r8*4]
  0xbcc2ee8  add r8,rcx
  0xbcc2eeb  jmp r8
  0xbcc2eee  mov r9,[rdx+0x28]
  0xbcc2ef2  test r9,r9
  0xbcc2ef5  jne 0xBCC2FCC
  0xbcc2efb  call 0x78ED0
  0xbcc2f00  mov rax,[rax+0x20]
  0xbcc2f04  mov r8,[rdx+0x28]
  0xbcc2f08  mov rdi,rdx
  0xbcc2f0b  movzx r9d,byte ptr [rdx+0x30]
  0xbcc2f10  mov rcx,[rax+0x38]
  0xbcc2f14  mov byte ptr [rsp+0x20],1
  0xbcc2f19  lea rdx,[rbp-0x38]
  0xbcc2f1d  call 0xE32E310
  0xbcc2f22  cmp byte ptr [rbp-0x20],1
  0xbcc2f26  jne 0xBCC30C0
  0xbcc2f2c  movzx r8d,word ptr [rbp-0x38]
  0xbcc2f31  movzx r9d,byte ptr [rbp-0x2C]
  0xbcc2f36  mov eax,[rbp-0x34]
  0xbcc2f39  cmp r9b,1
  0xbcc2f3d  mov cl,2
  0xbcc2f3f  sbb cl,0
  0xbcc2f42  shr eax,cl
  0xbcc2f44  movzx r10d,byte ptr [rbp-0x36]
  0xbcc2f49  mov rbx,[rbp-0x28]
  0xbcc2f4d  mov r14b,1
  0xbcc2f50  mov ecx,0xC
  0xbcc2f55  mov rdx,rdi
  0xbcc2f58  test r10b,r10b
  0xbcc2f5b  jne 0xBCC2FF5
  0xbcc2f61  cmp r8w,0xFFFF
  0xbcc2f66  je 0xBCC3097
  0xbcc2f6c  test r14b,r14b
  0xbcc2f6f  jne short 0xBCC2F75
  0xbcc2f71  movzx r9d,byte ptr [rcx]
  0xbcc2f75  mov r10,[rdx+0x48]
  0xbcc2f79  mov rcx,r10
  0xbcc2f7c  shr rcx,0x20
  0xbcc2f80  jne 0xBCC30E0
  0xbcc2f86  xor ecx,ecx
  0xbcc2f88  test r9b,r9b
  0xbcc2f8b  setne cl
  0xbcc2f8e  add eax,[rdx+0x40]
  0xbcc2f91  lea ecx,[rcx*2+2]
  0xbcc2f98  mov [rsi+0x80],eax
  0xbcc2f9e  mov [rsi+0x84],r10d
  0xbcc2fa5  mov [rsi+0xB4],r8w
  0xbcc2fad  jmp 0xBCC3091
  0xbcc2fb2  mov rax,[rdx+0x28]
  0xbcc2fb6  test rax,rax
  0xbcc2fb9  je 0xBCC30C0
  0xbcc2fbf  mov r9,[rax+0x18]
  0xbcc2fc3  test r9,r9
  0xbcc2fc6  je 0xBCC30C0
  0xbcc2fcc  cmp byte ptr [r9+0xC],1
  0xbcc2fd1  mov eax,[r9+4]
  0xbcc2fd5  mov cl,2
  0xbcc2fd7  sbb cl,0
  0xbcc2fda  shr eax,cl
  0xbcc2fdc  lea rcx,[r9+0xC]
  0xbcc2fe0  movzx r8d,word ptr [r9]
  0xbcc2fe4  movzx r10d,byte ptr [r9+2]
  0xbcc2fe9  xor r14d,r14d
  0xbcc2fec  test r10b,r10b
  0xbcc2fef  je 0xBCC2F61
  0xbcc2ff5  movzx r10d,r10b
  0xbcc2ff9  cmp r10d,1
  0xbcc2ffd  jne 0xBCC30D2
  0xbcc3003  cmp r8w,0xFFFF
  0xbcc3008  je 0xBCC3097
  0xbcc300e  test r14b,r14b
  0xbcc3011  jne short 0xBCC3017
  0xbcc3013  movzx r9d,byte ptr [rcx]
  0xbcc3017  mov r10,[rdx+0x48]
  0xbcc301b  mov rcx,r10
  0xbcc301e  shr rcx,0x20
  0xbcc3022  jne 0xBCC310B
  0xbcc3028  xor r11d,r11d
  0xbcc302b  test r9b,r9b
  0xbcc302e  sete r9b
  0xbcc3032  setne r11b
  0xbcc3036  add eax,[rdx+0x40]
  0xbcc3039  mov rdx,[0x12AE1748]
  0xbcc3040  movzx ecx,r8w
  0xbcc3044  lea r8,[rcx+rcx*4]
  0xbcc3048  mov edi,[rdx+r8*4+0x1DA90D0]
  0xbcc3050  mov cl,2
  0xbcc3052  sub cl,r9b
  0xbcc3055  shr edi,cl
  0xbcc3057  cmp eax,edi
  0xbcc3059  cmovae eax,edi
  0xbcc305c  sub edi,eax
  0xbcc305e  add eax,[rdx+r8*4+0x1DA90D4]
  0xbcc3066  lea ecx,[r11*2+2]
  0xbcc306e  cmp r10d,edi
  0xbcc3071  cmovb edi,r10d
  0xbcc3075  mov [rsi+0x80],eax
  0xbcc307b  mov [rsi+0x84],edi
  0xbcc3081  movzx eax,word ptr [rdx+r8*4+0x1DA90C8]
  0xbcc308a  mov [rsi+0xB4],ax
  0xbcc3091  mov [rsi+0x88],ecx
  0xbcc3097  test rbx,rbx
  0xbcc309a  setne al
  0xbcc309d  and r14b,al
  0xbcc30a0  mov al,1
  0xbcc30a2  cmp r14b,1
  0xbcc30a6  jne short 0xBCC30C2
  0xbcc30a8  mov rax,[rbx]
  0xbcc30ab  mov rax,[rax]
  0xbcc30ae  mov rcx,rbx
  0xbcc30b1  mov edx,1
  0xbcc30b6  call qword ptr [0xF99FFA0]
  0xbcc30bc  mov al,1
  0xbcc30be  jmp short 0xBCC30C2
  0xbcc30c0  xor eax,eax
  0xbcc30c2  add rsp,0x60
  0xbcc30c6  pop rbx
  0xbcc30c7  pop rdi
  0xbcc30c8  pop rsi
  0xbcc30c9  pop r14
  0xbcc30cb  pop rbp
  0xbcc30cc  ret
  0xbcc30cd  call 0x1166E0
  0xbcc30d2  mov [rbp-0xC],r14d
  0xbcc30d6  mov [rbp-0x18],rbx
  0xbcc30da  call 0x1166E0
  0xbcc30df  nop
  0xbcc30e0  mov [rbp-0xC],r14d
  0xbcc30e4  mov [rbp-0x18],rbx
  0xbcc30e8  xorps xmm0,xmm0
  0xbcc30eb  movups [rbp-0x30],xmm0
  0xbcc30ef  lea rax,[0xF08E738]
  0xbcc30f6  mov [rbp-0x38],rax
  0xbcc30fa  lea rdx,[0xFB3B080]
  0xbcc3101  lea rcx,[rbp-0x38]
  0xbcc3105  call 0xEEC6D80
  0xbcc310a  nop
  0xbcc310b  mov [rbp-0xC],r14d
  0xbcc310f  mov [rbp-0x18],rbx
  0xbcc3113  xorps xmm0,xmm0
  0xbcc3116  movups [rbp-0x30],xmm0
  0xbcc311a  lea rax,[0xF08E738]
  0xbcc3121  mov [rbp-0x38],rax
  0xbcc3125  lea rdx,[0xFB3B080]
  0xbcc312c  lea rcx,[rbp-0x38]
  0xbcc3130  call 0xEEC6D80
  0xbcc3135  nop
  0xbcc3136  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-38 | ? | ? | meaning unknown | [open] |
| +0x-36 | ? | ? | meaning unknown | [open] |
| +0x-34 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-2c | ? | ? | meaning unknown | [open] |
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-c | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x84 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0xb4 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcc2efb (sub_78ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x78ED0` [[V]]
- 0xbcc2f1d (sub_e32e310) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE32E310` [[V]]
- 0xbcc30b6 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcc30cd (sub_1166e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1166E0` [[V]]
- 0xbcc30da (sub_1166e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1166E0` [[V]]
- 0xbcc3105 (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]
- 0xbcc3130 (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_bindIndexBuffer (geometry ref index variant +0x28, start +0x40, count +0x48 -> RenderDraw)(sub_bcc2eb0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcc2eb0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcc2efb  call 0x78ED0
0xbcc2f1d  call 0xE32E310
0xbcc30b6  call qword ptr [0xF99FFA0]
0xbcc30cd  call 0x1166E0
0xbcc30da  call 0x1166E0
0xbcc3105  call 0xEEC6D80
0xbcc3130  call 0xEEC6D80

## Reversed source (complete)

Function fully lifted to C++ at:
- src/client/features/render/native/helpers/sub_bcc2eb0.h
- src/client/features/render/native/helpers/sub_bcc2eb0.cpp

Signature: uintptr_t sub_bcc2eb0(This_bcc2eb0* self, GeomRef_bcc2eb0* geomRef)

Struct layouts with static_assert offset verification in .h:
- This_bcc2eb0 (rcx): vtable at +0x0
- GeomRef_bcc2eb0 (rdx): indexData +0x28, variant +0x30, indexType +0x38, startIndex +0x40, indexCount +0x48
- IndexBuffer_bcc2eb0 (r9): index +0x0, type +0x2, value +0x4, flag +0xC
- VTableResult_bcc2eb0 (rax): vtable +0x0, field10 +0x10, field18 +0x18, field20 +0x20, field38 +0x38
- IndexBufferObj_bcc2eb0 (rbx): vtable +0x0
- RenderDraw_bcc2eb0 (rsi): indexOffset +0x80, indexCount +0x84, baseVertex +0x88, indexFormat +0xB4
- StackFrame_bcc2eb0 (rbp): subE32E310Result +0x20, savedRbp +0x60

Callees resolved:
- sub_78ed0 (0x78ED0): extern "C" uintptr_t sub_78ed0(void*)
- sub_e32e310 (0xE32E310): lifted, signature void* sub_e32e310(void*, void*, uintptr_t, uintptr_t)
- sub_1166e0 (0x1166E0): extern "C" void sub_1166e0(void) [noreturn]
- sub_eec6d80 (0xEEC6D80): lifted, throws via _CxxThrowException
- Indirect call at 0xF99FFA0: __guard_check_icall_fptr -> calls IndexBufferObj->vtable[0](this, 1)

Global data accessed via native::gameData/imageBase:
- Jump table at 0xF44C090 (indexType switch)
- Limits table at 0x12AE1748 (index buffer limits)
- Exception object at 0xF08E738
- Throw info at 0xFB3B080
- Guard check ICALL fptr at 0xF99FFA0

All basic blocks translated, no __debugbreak or stubs remain.
