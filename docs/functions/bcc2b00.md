# bindVertexStreams (geometry ref +0x08..+0x20 -> RenderDraw streams, stream mask) 0xbcc2b00 size 0x354

## Identity
- RVA: 0xbcc2b00, size 0x354 bytes ([0xbcc2b00, 0xbcc2e54)), depth 3, milestone 1, region helpers.
- Root: Scene/HUD view-setup task. Callees in lift set: 0xbcc2820. Callees outside set: 0x1166e0.
- Lifted at: src/client/features/render/native/helpers/sub_bcc2b00.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t bindVertexStreams (geometry ref +0x08..+0x20 -> RenderDraw streams, stream mask)(sub_bcc2b00_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcc2b00  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcc2b00, 0xbcc2e54))

0xbcc2b00..0xbcc2e54: whole function (scaffold placeholder; split into phases during the lift).
  0xbcc2b00  push rbp
  0xbcc2b01  push r15
  0xbcc2b03  push r14
  0xbcc2b05  push r13
  0xbcc2b07  push r12
  0xbcc2b09  push rsi
  0xbcc2b0a  push rdi
  0xbcc2b0b  push rbx
  0xbcc2b0c  sub rsp,0xF8
  0xbcc2b13  lea rbp,[rsp+0x80]
  0xbcc2b1b  mov qword ptr [rbp+0x70],0xFFFFFFFFFFFFFFFE
  0xbcc2b23  mov rbx,[rdx+8]
  0xbcc2b27  mov r15,[rdx+0x10]
  0xbcc2b2b  mov al,1
  0xbcc2b2d  cmp rbx,r15
  0xbcc2b30  je 0xBCC2DF3
  0xbcc2b36  mov rdi,rdx
  0xbcc2b39  mov rax,[rcx]
  0xbcc2b3c  mov r14,[rax+0x20]
  0xbcc2b40  lea r13,[rbp-0x48]
  0xbcc2b44  mov rax,[rax+0x10]
  0xbcc2b48  mov [rbp+0x50],rax
  0xbcc2b4c  xor r12d,r12d
  0xbcc2b4f  mov [rbp+0x58],r14
  0xbcc2b53  mov [rbp+0x60],r15
  0xbcc2b57  jmp short 0xBCC2B6D
  0xbcc2b59  nop [rax]
  0xbcc2b60  add rbx,0x28
  0xbcc2b64  cmp rbx,r15
  0xbcc2b67  je 0xBCC2DF1
  0xbcc2b6d  lea rcx,[rbp-0x60]
  0xbcc2b71  mov rdx,r14
  0xbcc2b74  mov r8,rbx
  0xbcc2b77  call 0xBCC2820
  0xbcc2b7c  cmp byte ptr [rbp+0x30],1
  0xbcc2b80  jne 0xBCC2DED
  0xbcc2b86  movzx r9d,r12b
  0xbcc2b8a  cmp [0x12AE0D8C],r9d
  0xbcc2b91  je 0xBCC2DCB
  0xbcc2b97  mov rcx,[rbp-0x50]
  0xbcc2b9b  lea rax,[rcx+2]
  0xbcc2b9f  test rcx,rcx
  0xbcc2ba2  mov rdx,rcx
  0xbcc2ba5  cmove rdx,r13
  0xbcc2ba9  movzx edx,word ptr [rdx]
  0xbcc2bac  lea r8,[rbp-0x46]
  0xbcc2bb0  cmove rax,r8
  0xbcc2bb4  movzx eax,byte ptr [rax]
  0xbcc2bb7  test eax,eax
  0xbcc2bb9  je 0xBCC2D00
  0xbcc2bbf  cmp eax,1
  0xbcc2bc2  jne 0xBCC2E07
  0xbcc2bc8  cmp dx,0xFFFF
  0xbcc2bcc  je 0xBCC2DA0
  0xbcc2bd2  mov r10,[rdi+0x20]
  0xbcc2bd6  mov rax,r10
  0xbcc2bd9  shr rax,0x20
  0xbcc2bdd  jne 0xBCC2E0D
  0xbcc2be3  mov r15,rdi
  0xbcc2be6  movzx r8d,dx
  0xbcc2bea  mov rax,[rbp-0x58]
  0xbcc2bee  movzx eax,word ptr [rax+4]
  0xbcc2bf2  lea rdx,[rcx+4]
  0xbcc2bf6  test rcx,rcx
  0xbcc2bf9  lea rcx,[rbp-0x44]
  0xbcc2bfd  cmove rdx,rcx
  0xbcc2c01  mov rdi,[0x12AE1748]
  0xbcc2c08  lea rcx,[r8+r8*8]
  0xbcc2c0c  lea r14,[rcx+rcx*2]
  0xbcc2c10  add r14,r8
  0xbcc2c13  mov r8d,1
  0xbcc2c19  mov ecx,r12d
  0xbcc2c1c  shl r8d,cl
  0xbcc2c1f  movzx r13d,r8b
  0xbcc2c23  not r8b
  0xbcc2c26  mov rsi,[rbp+0x50]
  0xbcc2c2a  and r8b,[rsi+0xA3]
  0xbcc2c31  cmp word ptr [rdi+r14+0x1DBD0C8],0xFFFF
  0xbcc2c3b  mov ecx,0
  0xbcc2c40  cmove r13d,ecx
  0xbcc2c44  movzx ecx,word ptr [rbp-0x60]
  0xbcc2c48  mov [rbp+0x6C],cx
  0xbcc2c4c  mov r11d,r13d
  0xbcc2c4f  or r11b,r8b
  0xbcc2c52  mov ecx,[rbx+0x20]
  0xbcc2c55  mov r8d,[rdx]
  0xbcc2c58  mov [rsi+0xA3],r11b
  0xbcc2c5f  lea r11d,[r12+1]
  0xbcc2c64  test r13d,r13d
  0xbcc2c67  je 0xBCC2D88
  0xbcc2c6d  movzx r12d,ax
  0xbcc2c71  add rdi,r14
  0xbcc2c74  add rdi,0x1DBD0C8
  0xbcc2c7b  add r8d,ecx
  0xbcc2c7e  movzx ecx,word ptr [rdi+0x14]
  0xbcc2c82  mov r14d,[rdi+0xC]
  0xbcc2c86  imul r14d,ecx
  0xbcc2c8a  add r8d,r14d
  0xbcc2c8d  cmp r12w,cx
  0xbcc2c91  mov eax,1
  0xbcc2c96  cmove ecx,eax
  0xbcc2c99  imul ecx,r12d
  0xbcc2c9d  mov eax,r8d
  0xbcc2ca0  xor edx,edx
  0xbcc2ca2  div ecx
  0xbcc2ca4  sub ecx,edx
  0xbcc2ca6  test edx,edx
  0xbcc2ca8  cmove ecx,edx
  0xbcc2cab  add ecx,r8d
  0xbcc2cae  mov eax,ecx
  0xbcc2cb0  xor edx,edx
  0xbcc2cb2  div r12d
  0xbcc2cb5  mov [rsi+r9*8+0x40],eax
  0xbcc2cba  movzx eax,word ptr [rdi]
  0xbcc2cbd  mov [rsi+r9*8+0x44],ax
  0xbcc2cc3  movzx eax,word ptr [rbp+0x6C]
  0xbcc2cc7  mov [rsi+r9*8+0x46],ax
  0xbcc2ccd  sub ecx,r14d
  0xbcc2cd0  mov edx,0
  0xbcc2cd5  cmovb ecx,edx
  0xbcc2cd8  mov eax,[rdi+8]
  0xbcc2cdb  sub eax,ecx
  0xbcc2cdd  cmovb eax,edx
  0xbcc2ce0  xor edx,edx
  0xbcc2ce2  div r12d
  0xbcc2ce5  cmp r10d,eax
  0xbcc2ce8  cmovb eax,r10d
  0xbcc2cec  mov rdi,r15
  0xbcc2cef  mov r15,[rbp+0x60]
  0xbcc2cf3  mov r14,[rbp+0x58]
  0xbcc2cf7  lea r13,[rbp-0x48]
  0xbcc2cfb  jmp short 0xBCC2D7B
  0xbcc2cfd  nop [rax]
  0xbcc2d00  cmp dx,0xFFFF
  0xbcc2d04  je 0xBCC2DA0
  0xbcc2d0a  mov rax,[rdi+0x20]
  0xbcc2d0e  mov r8,rax
  0xbcc2d11  shr r8,0x20
  0xbcc2d15  jne 0xBCC2E30
  0xbcc2d1b  mov r11,rdi
  0xbcc2d1e  lea r8,[rcx+4]
  0xbcc2d22  test rcx,rcx
  0xbcc2d25  lea rcx,[rbp-0x44]
  0xbcc2d29  cmove r8,rcx
  0xbcc2d2d  mov ecx,[rbx+0x20]
  0xbcc2d30  mov [rbp+0x6C],ecx
  0xbcc2d33  mov r8d,[r8]
  0xbcc2d36  lea r10d,[r12+1]
  0xbcc2d3b  mov edi,1
  0xbcc2d40  mov ecx,r12d
  0xbcc2d43  shl edi,cl
  0xbcc2d45  mov rsi,[rbp+0x50]
  0xbcc2d49  or [rsi+0xA3],dil
  0xbcc2d50  cmp r12b,7
  0xbcc2d54  jbe short 0xBCC2D5E
  0xbcc2d56  mov r12d,r10d
  0xbcc2d59  mov rdi,r11
  0xbcc2d5c  jmp short 0xBCC2DA0
  0xbcc2d5e  add r8d,[rbp+0x6C]
  0xbcc2d62  mov [rsi+r9*8+0x40],r8d
  0xbcc2d67  mov [rsi+r9*8+0x44],dx
  0xbcc2d6d  mov word ptr [rsi+r9*8+0x46],0xFFFF
  0xbcc2d75  mov rdi,r11
  0xbcc2d78  mov r11d,r10d
  0xbcc2d7b  mov [rsi+r9*4+0x69C],eax
  0xbcc2d83  mov r12d,r11d
  0xbcc2d86  jmp short 0xBCC2DA0
  0xbcc2d88  mov r12d,r11d
  0xbcc2d8b  mov rdi,r15
  0xbcc2d8e  mov r15,[rbp+0x60]
  0xbcc2d92  mov r14,[rbp+0x58]
  0xbcc2d96  lea r13,[rbp-0x48]
  0xbcc2d9a  nop [rax+rax]
  0xbcc2da0  mov rcx,[rbp+0x20]
  0xbcc2da4  test rcx,rcx
  0xbcc2da7  setne al
  0xbcc2daa  and al,[rbp+0x28]
  0xbcc2dad  cmp al,1
  0xbcc2daf  jne 0xBCC2B60
  0xbcc2db5  mov rax,[rcx]
  0xbcc2db8  mov rax,[rax]
  0xbcc2dbb  mov edx,1
  0xbcc2dc0  call qword ptr [0xF99FFA0]
  0xbcc2dc6  jmp 0xBCC2B60
  0xbcc2dcb  mov rcx,[rbp+0x20]
  0xbcc2dcf  test rcx,rcx
  0xbcc2dd2  setne al
  0xbcc2dd5  and al,[rbp+0x28]
  0xbcc2dd8  cmp al,1
  0xbcc2dda  jne short 0xBCC2DED
  0xbcc2ddc  mov rax,[rcx]
  0xbcc2ddf  mov rax,[rax]
  0xbcc2de2  mov edx,1
  0xbcc2de7  call qword ptr [0xF99FFA0]
  0xbcc2ded  xor eax,eax
  0xbcc2def  jmp short 0xBCC2DF3
  0xbcc2df1  mov al,1
  0xbcc2df3  add rsp,0xF8
  0xbcc2dfa  pop rbx
  0xbcc2dfb  pop rdi
  0xbcc2dfc  pop rsi
  0xbcc2dfd  pop r12
  0xbcc2dff  pop r13
  0xbcc2e01  pop r14
  0xbcc2e03  pop r15
  0xbcc2e05  pop rbp
  0xbcc2e06  ret
  0xbcc2e07  call 0x1166E0
  0xbcc2e0c  nop
  0xbcc2e0d  xorps xmm0,xmm0
  0xbcc2e10  movups [rbp+0x40],xmm0
  0xbcc2e14  lea rax,[0xF08E738]
  0xbcc2e1b  mov [rbp+0x38],rax
  0xbcc2e1f  lea rdx,[0xFB3B080]
  0xbcc2e26  lea rcx,[rbp+0x38]
  0xbcc2e2a  call 0xEEC6D80
  0xbcc2e2f  nop
  0xbcc2e30  xorps xmm0,xmm0
  0xbcc2e33  movups [rbp+0x40],xmm0
  0xbcc2e37  lea rax,[0xF08E738]
  0xbcc2e3e  mov [rbp+0x38],rax
  0xbcc2e42  lea rdx,[0xFB3B080]
  0xbcc2e49  lea rcx,[rbp+0x38]
  0xbcc2e4d  call 0xEEC6D80
  0xbcc2e52  nop
  0xbcc2e53  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-60 | ? | ? | meaning unknown | [open] |
| +0x-58 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-46 | ? | ? | meaning unknown | [open] |
| +0x-44 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x14 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x6c | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0xa3 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcc2b77 (sub_bcc2820) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCC2820` [[V]]
- 0xbcc2dc0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcc2de7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcc2e07 (sub_1166e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1166E0` [[V]]
- 0xbcc2e2a (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]
- 0xbcc2e4d (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_bindVertexStreams (geometry ref +0x08..+0x20 -> RenderDraw streams, stream mask)(sub_bcc2b00_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcc2b00), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcc2b77  call 0xBCC2820
0xbcc2dc0  call qword ptr [0xF99FFA0]
0xbcc2de7  call qword ptr [0xF99FFA0]
0xbcc2e07  call 0x1166E0
0xbcc2e2a  call 0xEEC6D80
0xbcc2e4d  call 0xEEC6D80

## Reversed source (complete)
- bindVertexStreams: rcx=self (vtable object), rdx=a1 (geometry/stream ref); returns eax (0 or 1).
- Reads self->f0 (vtable) slots 2 and 4; slot 4 is passed as rdx to sub_bcc2820, slot 2 is the RenderDraw stream object (rsi).
- Loop over stream entries: rbx=[a1+0x8] .. r15=[a1+0x10], stride 0x28; per entry calls sub_bcc2820(&[rbp-0x60], vtableSlot4, rbx, slotIndex).
- Writes stream state at rsi+0xa3 (mask byte), rsi+0x40/0x44/0x46 + slot*8, rsi+0x69C + slot*4.
- Globals read: data_12ae0d8c (u32), data_12AE1748 (ptr -> table base + 0x1DBD0C8, 28-byte entries with u16@0, u32@8, u32@0xC, u16@0x14), data_f08e738, data_fb3b080.
- Calls: sub_bcc2820 (lift set); [0xF99FFA0] = VCRUNTIME140!_CxxThrowException via sub_1166e0/sub_eec6d80 (noreturn, never comes back).
- Error paths: sub_1166e0 at 0xbcc2e07; sub_eec6d80 at 0xbcc2e0d/0xbcc2e30 (throw, no return).
- No null guards, no SEH, no extern globals; game addresses via native::imageBase()/gameData only.

## Reversed source (complete)
src/client/features/render/native/helpers/sub_bcc2b00.cpp holds the lift; offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcc2b00.h.
