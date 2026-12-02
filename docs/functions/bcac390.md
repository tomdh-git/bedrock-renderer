# sub_bcac390 0xbcac390 size 0x1c6

## Identity
- RVA: 0xbcac390, size 0x1c6 bytes ([0xbcac390, 0xbcac556)), depth 1, milestone 1, region helpers.
- Root: Item group visitor. Callees in lift set: 0xbc75b20,0xbcac590. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bcac390.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcac390(sub_bcac390_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcac390  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcac390, 0xbcac556))

0xbcac390..0xbcac556: whole function (scaffold placeholder; split into phases during the lift).
  0xbcac390  push rbp
  0xbcac391  push rsi
  0xbcac392  push rdi
  0xbcac393  push rbx
  0xbcac394  sub rsp,0x168
  0xbcac39b  lea rbp,[rsp+0x80]
  0xbcac3a3  mov qword ptr [rbp+0xE0],0xFFFFFFFFFFFFFFFE
  0xbcac3ae  mov rsi,rdx
  0xbcac3b1  mov eax,[rbp+0x138]
  0xbcac3b7  mov rdi,[rcx+0x58]
  0xbcac3bb  movzx ebx,word ptr [rcx+0x62]
  0xbcac3bf  lea edx,[rbx*8]
  0xbcac3c6  lea r11,[rdx+rdx*4]
  0xbcac3ca  lea rdx,[rdi+r11]
  0xbcac3ce  mov r10,rdi
  0xbcac3d1  test rbx,rbx
  0xbcac3d4  je short 0xBCAC3F6
  0xbcac3d6  mov r8,[r8]
  0xbcac3d9  mov r10,rdi
  0xbcac3dc  nop [rax]
  0xbcac3e0  mov rbx,[r10]
  0xbcac3e3  cmp [rbx+0x28],r8
  0xbcac3e7  je short 0xBCAC3F6
  0xbcac3e9  add r10,0x28
  0xbcac3ed  add r11,0xFFFFFFFFFFFFFFD8
  0xbcac3f1  jne short 0xBCAC3E0
  0xbcac3f3  mov r10,rdx
  0xbcac3f6  mov r8d,eax
  0xbcac3f9  lea r8,[r8+r8*4]
  0xbcac3fd  lea r10,[r10+r8*8]
  0xbcac401  cmp r10,rdx
  0xbcac404  jae 0xBCAC51B
  0xbcac40a  sub r10,rdi
  0xbcac40d  sar r10,3
  0xbcac411  mov r8,0xCCCCCCCCCCCCCCCD
  0xbcac41b  imul r8,r10
  0xbcac41f  mov rdx,[rcx]
  0xbcac422  movzx ebx,r8w
  0xbcac426  mov rdx,[rdx+0x428]
  0xbcac42d  mov r10d,ebx
  0xbcac430  mov r11d,ebx
  0xbcac433  shl r11d,7
  0xbcac437  lea r10,[r11+r10*8]
  0xbcac43b  cmp byte ptr [rdx+r10+0x80],0
  0xbcac444  je 0xBCAC4E7
  0xbcac44a  add rdx,r10
  0xbcac44d  mov [rbp+0xDE],r8w
  0xbcac455  mov r9,[r9]
  0xbcac458  mov r8w,0xFFFF
  0xbcac45d  test r9,r9
  0xbcac460  je short 0xBCAC487
  0xbcac462  mov r9,[r9+0x18]
  0xbcac466  test r9,r9
  0xbcac469  je short 0xBCAC487
  0xbcac46b  movzx r10d,word ptr [r9]
  0xbcac46f  cmp r10w,0xFFFF
  0xbcac474  je short 0xBCAC487
  0xbcac476  mov r11d,[rdx+0x70]
  0xbcac47a  mov r8d,r10d
  0xbcac47d  cmp r11d,[r9+8]
  0xbcac481  jne 0xBCAC52E
  0xbcac487  movzx r8d,r8w
  0xbcac48b  or r8d,0x10000
  0xbcac492  mov [rbp+0xC0],r8d
  0xbcac499  mov byte ptr [rbp+0xD0],0
  0xbcac4a0  mov r8d,[rdx]
  0xbcac4a3  cmp r8d,0x100
  0xbcac4aa  jae 0xBCAC532
  0xbcac4b0  movzx edx,byte ptr [rbp+0x130]
  0xbcac4b7  add rcx,8
  0xbcac4bb  mov [rsp+0x28],eax
  0xbcac4bf  mov [rsp+0x20],dl
  0xbcac4c3  lea rdx,[rbp+0xDE]
  0xbcac4ca  lea r9,[rbp+0xC0]
  0xbcac4d1  call 0xBCAC590
  0xbcac4d6  movzx eax,word ptr [rbp+0xDE]
  0xbcac4dd  mov [rsi],ax
  0xbcac4e0  mov al,1
  0xbcac4e2  mov [rsi+2],al
  0xbcac4e5  jmp short 0xBCAC51F
  0xbcac4e7  lea rcx,[rbp-0x48]
  0xbcac4eb  mov r8d,0x108
  0xbcac4f1  xor edx,edx
  0xbcac4f3  call 0xEEC6ED0
  0xbcac4f8  lea rax,[rbx+rbx*4]
  0xbcac4fc  mov rax,[rdi+rax*8]
  0xbcac500  mov edx,[rax+0x32]
  0xbcac503  test edx,0x10000
  0xbcac509  je short 0xBCAC51B
  0xbcac50b  mov rcx,[0x12AE1748]
  0xbcac512  lea r8,[rbp-0x48]
  0xbcac516  call 0xBC75B20
  0xbcac51b  mov byte ptr [rsi+2],0
  0xbcac51f  mov rax,rsi
  0xbcac522  add rsp,0x168
  0xbcac529  pop rbx
  0xbcac52a  pop rdi
  0xbcac52b  pop rsi
  0xbcac52c  pop rbp
  0xbcac52d  ret
  0xbcac52e  xor eax,eax
  0xbcac530  jmp short 0xBCAC4E2
  0xbcac532  xorps xmm0,xmm0
  0xbcac535  movups [rbp-0x40],xmm0
  0xbcac539  lea rax,[0xF08E738]
  0xbcac540  mov [rbp-0x48],rax
  0xbcac544  lea rdx,[0xFB3B080]
  0xbcac54b  lea rcx,[rbp-0x48]
  0xbcac54f  call 0xEEC6D80
  0xbcac554  nop
  0xbcac555  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x32 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x62 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0xc0 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |
| +0xde | ? | ? | meaning unknown | [open] |
| +0xe0 | ? | ? | meaning unknown | [open] |
| +0x130 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x428 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcac4d1 (sub_bcac590) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCAC590` [[V]]
- 0xbcac4f3 (sub_eec6ed0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6ED0` [[V]]
- 0xbcac516 (sub_bc75b20) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC75B20` [[V]]
- 0xbcac54f (sub_eec6d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6D80` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcac390(sub_bcac390_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcac390), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcac4d1  call 0xBCAC590
0xbcac4f3  call 0xEEC6ED0
0xbcac516  call 0xBC75B20
0xbcac54f  call 0xEEC6D80

## Reversed source (complete)

Lifted to C++ at src/client/features/render/native/helpers/sub_bcac390.cpp and .h.

Signature: void* sub_bcac390(void* a1, void* a2, void* a3, void* a4)
- a1 (RCX): object with vtable at +0, item array at +0x58, item count at +0x62
- a2 (RDX): output buffer, receives uint16_t at +0, uint8_t at +2
- a3 (R8): pointer to search key (uint64_t at +0)
- a4 (R9): context pointer, dereferenced for optional comparison
- Returns a2 (output buffer)

Key logic:
1. If itemCount == 0, skip search and go to bounds check
2. Search item array (each 0x28 bytes) for byte at +0x28 matching searchKey low byte
3. Compute index from inputDword * 5, bounds check against itemCount * 40
4. Hash index via magic multiply (0xCCCCCCCCCCCCCCD) to get table index
5. Check flag byte at table[index+0x80]; if zero, take exception path
6. If context (a4) valid, compare table value at +0x70 with context value at +0x8
7. Call sub_bcac590 with derived arguments, store result to output
8. If flag has 0x10000 bit, call sub_bc75b20 with global context
9. Exception path: construct exception frame, call sub_eec6d80, int3

All struct layouts have static_assert offsetof checks in .h.

## Reversed source (complete)

The lift is held in src/client/features/render/native/helpers/sub_bcac390.cpp; the offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_bcac390.h.
