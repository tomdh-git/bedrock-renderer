# sub_66adaa0 0x66adaa0 size 0x263

## Identity
- RVA: 0x66adaa0, size 0x263 bytes ([0x66adaa0, 0x66add03)), depth 1, milestone 4, region helpers.
- Root: added 0xbbd7f70. Callees in lift set: (none). Callees outside set: 0xb432e0,0x5ac26d0,0xe938cb0,0xe938d70.
- Lifted at: src/client/features/render/native/helpers/sub_66adaa0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_66adaa0(sub_66adaa0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0x66adaa0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0x66adaa0, 0x66add03))

0x66adaa0..0x66add03: whole function (scaffold placeholder; split into phases during the lift).
  0x66adaa0  push rbp
  0x66adaa1  push r15
  0x66adaa3  push r14
  0x66adaa5  push r13
  0x66adaa7  push r12
  0x66adaa9  push rsi
  0x66adaaa  push rdi
  0x66adaab  push rbx
  0x66adaac  sub rsp,0x48
  0x66adab0  lea rbp,[rsp+0x40]
  0x66adab5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0x66adabd  mov rsi,rdx
  0x66adac0  movzx eax,word ptr [rdx+0x20]
  0x66adac4  mov qword ptr [rcx+0x78],0
  0x66adacc  mov [rbp-8],rcx
  0x66adad0  mov [rcx+0x80],ax
  0x66adad7  mov qword ptr [rbp-0x20],0
  0x66adadf  xor ebx,ebx
  0x66adae1  jmp short 0x66ADB1C
  0x66adae3  mov [rax],r13b
  0x66adae6  mov [rax+1],r12b
  0x66adaea  mov [rax+2],r8w
  0x66adaef  mov [rax+4],dl
  0x66adaf2  mov [rax+5],dil
  0x66adaf6  mov rax,[rbp-8]
  0x66adafa  mov rdx,[rax+0x78]
  0x66adafe  inc rdx
  0x66adb01  mov [rbp-0x20],rdx
  0x66adb05  mov [rax+0x78],rdx
  0x66adb09  nop [rax]
  0x66adb10  inc ebx
  0x66adb12  cmp bx,0xF
  0x66adb16  je 0x66ADCE7
  0x66adb1c  movzx eax,word ptr [rsi]
  0x66adb1f  bt eax,ebx
  0x66adb22  jae short 0x66ADB10
  0x66adb24  mov rcx,rsi
  0x66adb27  mov edx,ebx
  0x66adb29  call 0x5AC26D0
  0x66adb2e  nop
  0x66adb2f  movzx r15d,bx
  0x66adb33  lea rdx,[0xF2BF868]
  0x66adb3a  movsxd rcx,[rdx+r15*4]
  0x66adb3e  add rcx,rdx
  0x66adb41  jmp rcx
  0x66adb43  xor r9d,r9d
  0x66adb46  xor r13d,r13d
  0x66adb49  jmp short 0x66ADB93
  0x66adb4b  mov r13b,4
  0x66adb4e  jmp short 0x66ADB90
  0x66adb50  mov r13b,0xD
  0x66adb53  jmp short 0x66ADB90
  0x66adb55  mov r13b,0x12
  0x66adb58  jmp short 0x66ADB90
  0x66adb5a  mov r13b,0xF
  0x66adb5d  jmp short 0x66ADB90
  0x66adb5f  mov r13b,1
  0x66adb62  jmp short 0x66ADB90
  0x66adb64  mov r13b,0xE
  0x66adb67  jmp short 0x66ADB90
  0x66adb69  mov r13b,0x13
  0x66adb6c  mov r9b,1
  0x66adb6f  jmp short 0x66ADB93
  0x66adb71  mov r13b,0xB
  0x66adb74  jmp short 0x66ADB90
  0x66adb76  mov r13b,2
  0x66adb79  jmp short 0x66ADB90
  0x66adb7b  mov r13b,0xA
  0x66adb7e  jmp short 0x66ADB90
  0x66adb80  mov r13b,8
  0x66adb83  jmp short 0x66ADB90
  0x66adb85  mov r13b,0xC
  0x66adb88  nop [rax+rax]
  0x66adb90  xor r9d,r9d
  0x66adb93  lea ecx,[rax-1]
  0x66adb96  mov edx,ecx
  0x66adb98  inc cl
  0x66adb9a  cmp dx,8
  0x66adb9e  movzx r12d,cl
  0x66adba2  mov ecx,0
  0x66adba7  cmovae r12d,ecx
  0x66adbab  movzx r14d,byte ptr [rsi+0x22]
  0x66adbb0  mov ecx,[0x129CF9BC]
  0x66adbb6  mov edx,[0x128767C8]
  0x66adbbc  mov r8,gs:[0x58]
  0x66adbc5  mov rdx,[r8+rdx*8]
  0x66adbc9  cmp ecx,[rdx+4]
  0x66adbcf  jg 0x66ADC8E
  0x66adbd5  cmp bx,9
  0x66adbd9  je short 0x66ADBE0
  0x66adbdb  test r15d,r15d
  0x66adbde  jne short 0x66ADBE9
  0x66adbe0  test [0x129CF9B8],r14b
  0x66adbe7  je short 0x66ADBF7
  0x66adbe9  lea rcx,[0xF275EB3]
  0x66adbf0  movzx edx,byte ptr [r15+rcx]
  0x66adbf5  jmp short 0x66ADBF9
  0x66adbf7  mov dl,3
  0x66adbf9  movzx r8d,word ptr [rsi+r15*2+2]
  0x66adbff  add eax,0xFFFFFFF9
  0x66adc02  cmp ax,2
  0x66adc06  jae short 0x66ADC10
  0x66adc08  xor eax,eax
  0x66adc0a  jmp short 0x66ADC2A
  0x66adc0c  nop [rax]
  0x66adc10  lea ecx,[rbx-7]
  0x66adc13  mov al,1
  0x66adc15  cmp cl,7
  0x66adc18  ja short 0x66ADC2A
  0x66adc1a  shl cl,3
  0x66adc1d  mov rax,0x1010101010000
  0x66adc27  shr rax,cl
  0x66adc2a  and dil,0xFE
  0x66adc2e  or dil,al
  0x66adc31  test r9b,r9b
  0x66adc34  jne 0x66ADB10
  0x66adc3a  mov r10,[rbp-0x20]
  0x66adc3e  lea rax,[r10+r10]
  0x66adc42  lea rcx,[rax+rax*2]
  0x66adc46  mov r9,[rbp-8]
  0x66adc4a  lea rax,[r9+rcx]
  0x66adc4e  test r10,r10
  0x66adc51  je short 0x66ADC80
  0x66adc53  mov r9,[rbp-8]
  0x66adc57  nop [rax+rax]
  0x66adc60  cmp [r9],r13b
  0x66adc63  je short 0x66ADC80
  0x66adc65  add r9,6
  0x66adc69  add rcx,0xFFFFFFFFFFFFFFFA
  0x66adc6d  jne short 0x66ADC60
  0x66adc6f  jmp 0x66ADAE3
  0x66adc74  nop [rax+rax]
  0x66adc80  cmp r9,rax
  0x66adc83  jne 0x66ADB10
  0x66adc89  jmp 0x66ADAE3
  0x66adc8e  lea rcx,[0x129CF9BC]
  0x66adc95  mov [rbp-0x18],rax
  0x66adc99  mov [rbp-0xC],r9d
  0x66adc9d  call 0xE938CB0
  0x66adca2  mov r9d,[rbp-0xC]
  0x66adca6  mov rax,[rbp-0x18]
  0x66adcaa  cmp dword ptr [0x129CF9BC],0xFFFFFFFF
  0x66adcb1  jne 0x66ADBD5
  0x66adcb7  mov rax,[0x128C1A50]
  0x66adcbe  cmp byte ptr [rax+0x40],0xFF
  0x66adcc2  je short 0x66ADCFC
  0x66adcc4  movzx eax,byte ptr [rax+0x31]
  0x66adcc8  mov [0x129CF9B8],al
  0x66adcce  lea rcx,[0x129CF9BC]
  0x66adcd5  call 0xE938D70
  0x66adcda  mov rax,[rbp-0x18]
  0x66adcde  mov r9d,[rbp-0xC]
  0x66adce2  jmp 0x66ADBD5
  0x66adce7  mov rax,[rbp-8]
  0x66adceb  add rsp,0x48
  0x66adcef  pop rbx
  0x66adcf0  pop rdi
  0x66adcf1  pop rsi
  0x66adcf2  pop r12
  0x66adcf4  pop r13
  0x66adcf6  pop r14
  0x66adcf8  pop r15
  0x66adcfa  pop rbp
  0x66adcfb  ret
  0x66adcfc  call 0xB432E0
  0x66add01  nop
  0x66add02  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-c | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-7 | ? | ? | meaning unknown | [open] |
| +0x-1 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x4 | ? | ? | meaning unknown | [open] |
| +0x5 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x22 | ? | ? | meaning unknown | [open] |
| +0x31 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0x66adb29 (sub_5ac26d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5AC26D0` [[V]]
- 0x66adc9d (sub_e938cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938CB0` [[V]]
- 0x66adcd5 (sub_e938d70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE938D70` [[V]]
- 0x66adcfc (sub_b432e0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xB432E0` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_66adaa0(sub_66adaa0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0x66adaa0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0x66adb29  call 0x5AC26D0
0x66adc9d  call 0xE938CB0
0x66adcd5  call 0xE938D70
0x66adcfc  call 0xB432E0

## Reversed source (complete)

- Signature: `uintptr_t sub_66adaa0(void* self, void* a1)`; returns `self` in rax.
- `self` (rcx) layout: entry[20] at +0x00 (each {u8 caseValue, u8 returnLow, u16 handle, u8 flagByte, u8 flagBit0}), u64 count at +0x78, u16 slotMask at +0x80.
- `a1` (rdx): u16 bitMask at +0x00, u16 slotSource at +0x20, u8 guardMask at +0x22, dynamic u16 at +2*bit+2.
- Loop: for bit bx in 0..14, if bit bx of *u16(a1) set, call sub_5ac26d0(a1,bx), switch bx via jump table at 0xF2BF868 to set caseValue, lazily init the 0x129CF9B8 flag via __Init_thread_header/footer (0xe938cb0/0xe938d70) on the 0x129CF9BC guard, compute dl from data_f275eb3[bx] (or 3 when guard&guardMask==0 for bx in {0,9}), r8w=*u16(a1+2*bx+2), al mask, append entry if caseValue not already present; increment count. Return self.
- Callees (all boundary, via native::Boundary): 0x5ac26d0 (d3d), 0xe938cb0 (os), 0xe938d70 (os), 0xb432e0 (crt). All four callees resolved; none missing.
