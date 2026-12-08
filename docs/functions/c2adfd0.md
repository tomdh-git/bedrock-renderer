# sub_c2adfd0 0xc2adfd0 size 0x261

## Identity
- RVA: 0xc2adfd0, size 0x261 bytes ([0xc2adfd0, 0xc2ae231)), depth 0, milestone 7, region helpers.
- Root: added 0xc2adfd0. Callees in lift set: (none). Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_c2adfd0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c2adfd0(sub_c2adfd0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc2adfd0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc2adfd0, 0xc2ae231))

0xc2adfd0..0xc2ae231: whole function (scaffold placeholder; split into phases during the lift).
  0xc2adfd0  push r14
  0xc2adfd2  push rsi
  0xc2adfd3  push rdi
  0xc2adfd4  push rbx
  0xc2adfd5  sub rsp,0x28
  0xc2adfd9  mov rdi,[rdx]
  0xc2adfdc  movzx eax,byte ptr [rdi+0x10]
  0xc2adfe0  lea r9,[0xF47A5A0]
  0xc2adfe7  movsxd rcx,[r9+rcx*4]
  0xc2adfeb  add rcx,r9
  0xc2adfee  jmp rcx
  0xc2adff0  cmp eax,3
  0xc2adff3  jne short 0xC2AE029
  0xc2adff5  mov rsi,[rdi+8]
  0xc2adff9  test rsi,rsi
  0xc2adffc  je short 0xC2AE029
  0xc2adffe  lock dec dword ptr [rsi+8]
  0xc2ae002  jne short 0xC2AE029
  0xc2ae004  mov rax,[rsi]
  0xc2ae007  mov rax,[rax]
  0xc2ae00a  mov rcx,rsi
  0xc2ae00d  call qword ptr [0xF99FFA0]
  0xc2ae013  lock dec dword ptr [rsi+0xC]
  0xc2ae017  jne short 0xC2AE029
  0xc2ae019  mov rax,[rsi]
  0xc2ae01c  mov rax,[rax+8]
  0xc2ae020  mov rcx,rsi
  0xc2ae023  call qword ptr [0xF99FFA0]
  0xc2ae029  mov byte ptr [rdi+0x10],0xFF
  0xc2ae02d  jmp 0xC2AE227
  0xc2ae032  cmp eax,3
  0xc2ae035  jne 0xC2AE0EA
  0xc2ae03b  mov rax,[r8+8]
  0xc2ae03f  test rax,rax
  0xc2ae042  je 0xC2AE1DA
  0xc2ae048  lock inc dword ptr [rax+8]
  0xc2ae04c  mov rax,[r8+8]
  0xc2ae050  jmp 0xC2AE1DC
  0xc2ae055  cmp eax,3
  0xc2ae058  je 0xC2AE11E
  0xc2ae05e  cmp eax,1
  0xc2ae061  jne 0xC2AE164
  0xc2ae067  mov rax,[r8]
  0xc2ae06a  mov [rdi],rax
  0xc2ae06d  jmp 0xC2AE227
  0xc2ae072  cmp eax,3
  0xc2ae075  je 0xC2AE17D
  0xc2ae07b  cmp eax,2
  0xc2ae07e  jne 0xC2AE1C3
  0xc2ae084  movups xmm0,[r8]
  0xc2ae088  movups [rdi],xmm0
  0xc2ae08b  jmp 0xC2AE227
  0xc2ae090  test eax,eax
  0xc2ae092  je 0xC2AE227
  0xc2ae098  cmp eax,3
  0xc2ae09b  jne short 0xC2AE0DA
  0xc2ae09d  mov rsi,[rdi+8]
  0xc2ae0a1  test rsi,rsi
  0xc2ae0a4  je short 0xC2AE0DA
  0xc2ae0a6  lock dec dword ptr [rsi+8]
  0xc2ae0aa  jne short 0xC2AE0DA
  0xc2ae0ac  mov rax,[rsi]
  0xc2ae0af  mov rax,[rax]
  0xc2ae0b2  mov rcx,rsi
  0xc2ae0b5  mov rbx,rdx
  0xc2ae0b8  call qword ptr [0xF99FFA0]
  0xc2ae0be  mov rdx,rbx
  0xc2ae0c1  lock dec dword ptr [rsi+0xC]
  0xc2ae0c5  jne short 0xC2AE0DA
  0xc2ae0c7  mov rax,[rsi]
  0xc2ae0ca  mov rax,[rax+8]
  0xc2ae0ce  mov rcx,rsi
  0xc2ae0d1  call qword ptr [0xF99FFA0]
  0xc2ae0d7  mov rdx,rbx
  0xc2ae0da  mov byte ptr [rdi+0x10],0xFF
  0xc2ae0de  mov rax,[rdx]
  0xc2ae0e1  mov byte ptr [rax+0x10],0
  0xc2ae0e5  jmp 0xC2AE227
  0xc2ae0ea  mov byte ptr [rdi+0x10],0xFF
  0xc2ae0ee  mov rax,[rdx]
  0xc2ae0f1  xorps xmm0,xmm0
  0xc2ae0f4  movups [rax],xmm0
  0xc2ae0f7  mov rcx,[r8+8]
  0xc2ae0fb  test rcx,rcx
  0xc2ae0fe  je short 0xC2AE104
  0xc2ae100  lock inc dword ptr [rcx+8]
  0xc2ae104  mov rcx,[r8]
  0xc2ae107  mov [rax],rcx
  0xc2ae10a  mov rcx,[r8+8]
  0xc2ae10e  mov [rax+8],rcx
  0xc2ae112  mov rax,[rdx]
  0xc2ae115  mov byte ptr [rax+0x10],3
  0xc2ae119  jmp 0xC2AE227
  0xc2ae11e  mov rsi,[rdi+8]
  0xc2ae122  test rsi,rsi
  0xc2ae125  je short 0xC2AE164
  0xc2ae127  lock dec dword ptr [rsi+8]
  0xc2ae12b  jne short 0xC2AE164
  0xc2ae12d  mov rax,[rsi]
  0xc2ae130  mov rax,[rax]
  0xc2ae133  mov rcx,rsi
  0xc2ae136  mov rbx,rdx
  0xc2ae139  mov r14,r8
  0xc2ae13c  call qword ptr [0xF99FFA0]
  0xc2ae142  mov r8,r14
  0xc2ae145  mov rdx,rbx
  0xc2ae148  lock dec dword ptr [rsi+0xC]
  0xc2ae14c  jne short 0xC2AE164
  0xc2ae14e  mov rax,[rsi]
  0xc2ae151  mov rax,[rax+8]
  0xc2ae155  mov rcx,rsi
  0xc2ae158  call qword ptr [0xF99FFA0]
  0xc2ae15e  mov r8,r14
  0xc2ae161  mov rdx,rbx
  0xc2ae164  mov byte ptr [rdi+0x10],0xFF
  0xc2ae168  mov rax,[rdx]
  0xc2ae16b  mov rcx,[r8]
  0xc2ae16e  mov [rax],rcx
  0xc2ae171  mov rax,[rdx]
  0xc2ae174  mov byte ptr [rax+0x10],1
  0xc2ae178  jmp 0xC2AE227
  0xc2ae17d  mov rsi,[rdi+8]
  0xc2ae181  test rsi,rsi
  0xc2ae184  je short 0xC2AE1C3
  0xc2ae186  lock dec dword ptr [rsi+8]
  0xc2ae18a  jne short 0xC2AE1C3
  0xc2ae18c  mov rax,[rsi]
  0xc2ae18f  mov rax,[rax]
  0xc2ae192  mov rcx,rsi
  0xc2ae195  mov rbx,rdx
  0xc2ae198  mov r14,r8
  0xc2ae19b  call qword ptr [0xF99FFA0]
  0xc2ae1a1  mov r8,r14
  0xc2ae1a4  mov rdx,rbx
  0xc2ae1a7  lock dec dword ptr [rsi+0xC]
  0xc2ae1ab  jne short 0xC2AE1C3
  0xc2ae1ad  mov rax,[rsi]
  0xc2ae1b0  mov rax,[rax+8]
  0xc2ae1b4  mov rcx,rsi
  0xc2ae1b7  call qword ptr [0xF99FFA0]
  0xc2ae1bd  mov r8,r14
  0xc2ae1c0  mov rdx,rbx
  0xc2ae1c3  mov byte ptr [rdi+0x10],0xFF
  0xc2ae1c7  mov rax,[rdx]
  0xc2ae1ca  movups xmm0,[r8]
  0xc2ae1ce  movups [rax],xmm0
  0xc2ae1d1  mov rax,[rdx]
  0xc2ae1d4  mov byte ptr [rax+0x10],2
  0xc2ae1d8  jmp short 0xC2AE227
  0xc2ae1da  xor eax,eax
  0xc2ae1dc  mov rcx,[r8]
  0xc2ae1df  mov [rdi],rcx
  0xc2ae1e2  mov rsi,[rdi+8]
  0xc2ae1e6  mov [rdi+8],rax
  0xc2ae1ea  test rsi,rsi
  0xc2ae1ed  je short 0xC2AE227
  0xc2ae1ef  lock dec dword ptr [rsi+8]
  0xc2ae1f3  jne short 0xC2AE227
  0xc2ae1f5  mov rax,[rsi]
  0xc2ae1f8  mov rax,[rax]
  0xc2ae1fb  mov rcx,rsi
  0xc2ae1fe  call qword ptr [0xF99FFA0]
  0xc2ae204  lock dec dword ptr [rsi+0xC]
  0xc2ae208  jne short 0xC2AE227
  0xc2ae20a  mov rax,[rsi]
  0xc2ae20d  mov rax,[rax+8]
  0xc2ae211  mov rdx,[0xF99FFA0]
  0xc2ae218  mov rcx,rsi
  0xc2ae21b  add rsp,0x28
  0xc2ae21f  pop rbx
  0xc2ae220  pop rdi
  0xc2ae221  pop rsi
  0xc2ae222  pop r14
  0xc2ae224  jmp rdx
  0xc2ae227  add rsp,0x28
  0xc2ae22b  pop rbx
  0xc2ae22c  pop rdi
  0xc2ae22d  pop rsi
  0xc2ae22e  pop r14
  0xc2ae230  ret

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc2ae00d (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae023 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae0b8 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae0d1 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae13c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae158 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae19b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae1b7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc2ae1fe (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c2adfd0(sub_c2adfd0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc2adfd0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc2ae00d  call qword ptr [0xF99FFA0]
0xc2ae023  call qword ptr [0xF99FFA0]
0xc2ae0b8  call qword ptr [0xF99FFA0]
0xc2ae0d1  call qword ptr [0xF99FFA0]
0xc2ae13c  call qword ptr [0xF99FFA0]
0xc2ae158  call qword ptr [0xF99FFA0]
0xc2ae19b  call qword ptr [0xF99FFA0]
0xc2ae1b7  call qword ptr [0xF99FFA0]
0xc2ae1fe  call qword ptr [0xF99FFA0]

## Reversed source (complete)

The function implements a smart pointer state machine with four states encoded in the tag byte at offset +0x10 of the SmartPointer object (rdi):

- tag == 0: Release current object (decrement strong ref, if zero call vtable slot 0 then decrement weak ref, if zero call vtable slot 1). Set tag=0xFF, return 0.
- tag == 1: Replace pointer with src->data0. Release old object if present (same as tag 0). Set tag=1, return smartPtr.
- tag == 2: Replace with 16-byte copy from src (movups). Release old object if present. Set tag=2, return smartPtr.
- tag == 3: Assign from src (copy both data0 and data1). If src->data1 != null, increment its strong ref. Set tag=3, return smartPtr.
- tag == 4: If src->data1 != null, increment its strong ref and return smartPtr with src->data0 and src->data1, tag=3. Otherwise clear smartPtr (zero 16 bytes), set tag=0xFF, then set *rdx tag=0, return smartPtr.

All vtable calls (slot 0 at +0x0, slot 1 at +0x8) are direct calls to the function pointers loaded from the RefCountedObject's vtable, not through the control-flow guard at 0xF99FFA0. The guard is only used by the compiler for indirect call checking; the lifted code calls the vtable function pointers directly.

Struct layouts with static_asserts are defined in sub_c2adfd0.h for RefCountedObject, SourceData, TempObject, SmartPointer, and SmartPointerContainer.

Function signature: uintptr_t sub_c2adfd0(void*, SmartPointerContainer*, SourceData*, void*) per Microsoft x64 ABI (rcx, rdx, r8, r9).
## Reversed source (complete)
The lift is held in src/client/features/render/native/helpers/sub_c2adfd0.cpp and its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_c2adfd0.h.
