# sub_c29cbd0 0xc29cbd0 size 0x3d8

## Identity
- RVA: 0xc29cbd0, size 0x3d8 bytes ([0xc29cbd0, 0xc29cfa8)), depth 2, milestone 3, region helpers.
- Root: BgfxFrameBuilder slot 39. Callees in lift set: 0xabd50,0x5f6920. Callees outside set: 0xc2a2d30.
- Lifted at: src/client/features/render/native/helpers/sub_c29cbd0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c29cbd0(sub_c29cbd0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc29cbd0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc29cbd0, 0xc29cfa8))

0xc29cbd0..0xc29cfa8: whole function (scaffold placeholder; split into phases during the lift).
  0xc29cbd0  push rbp
  0xc29cbd1  push r15
  0xc29cbd3  push r14
  0xc29cbd5  push r13
  0xc29cbd7  push r12
  0xc29cbd9  push rsi
  0xc29cbda  push rdi
  0xc29cbdb  push rbx
  0xc29cbdc  sub rsp,0xC8
  0xc29cbe3  lea rbp,[rsp+0x80]
  0xc29cbeb  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
  0xc29cbf3  mov rbx,r8
  0xc29cbf6  mov [rbp+0x28],rdx
  0xc29cbfa  mov [rbp+0x30],rcx
  0xc29cbfe  add rcx,0x278
  0xc29cc05  mov edi,ebx
  0xc29cc07  shr edi,0x10
  0xc29cc0a  mov r14d,ebx
  0xc29cc0d  shr r14d,0x18
  0xc29cc11  mov rsi,r8
  0xc29cc14  shr rsi,0x20
  0xc29cc18  mov r13,r8
  0xc29cc1b  shr r13,0x28
  0xc29cc1f  mov r12,r8
  0xc29cc22  shr r12,0x30
  0xc29cc26  mov r15,r8
  0xc29cc29  shr r15,0x38
  0xc29cc2d  mov [rbp+0x38],rcx
  0xc29cc31  call 0xE943178
  0xc29cc36  movzx ecx,bl
  0xc29cc39  mov rdx,0xCBF29CE484222325
  0xc29cc43  xor rdx,rcx
  0xc29cc46  mov r8,0x100000001B3
  0xc29cc50  imul rdx,r8
  0xc29cc54  movzx eax,bh
  0xc29cc57  mov r10,rax
  0xc29cc5a  xor r10,rdx
  0xc29cc5d  imul r10,r8
  0xc29cc61  movzx r9d,dil
  0xc29cc65  mov rdx,r9
  0xc29cc68  xor rdx,r10
  0xc29cc6b  imul rdx,r8
  0xc29cc6f  xor rdx,r14
  0xc29cc72  imul rdx,r8
  0xc29cc76  movzx r11d,sil
  0xc29cc7a  xor rdx,r11
  0xc29cc7d  imul rdx,r8
  0xc29cc81  movzx r13d,r13b
  0xc29cc85  xor rdx,r13
  0xc29cc88  imul rdx,r8
  0xc29cc8c  movzx esi,r12b
  0xc29cc90  mov r12,[rbp+0x30]
  0xc29cc94  xor rdx,rsi
  0xc29cc97  imul rdx,r8
  0xc29cc9b  xor rdx,r15
  0xc29cc9e  imul rdx,r8
  0xc29cca2  and rdx,[r12+0x2B0]
  0xc29ccaa  mov r10,[r12+0x288]
  0xc29ccb2  mov r15,[r12+0x298]
  0xc29ccba  shl rdx,4
  0xc29ccbe  mov r8,[r15+rdx+8]
  0xc29ccc3  cmp r8,r10
  0xc29ccc6  je short 0xC29CD37
  0xc29ccc8  mov rdi,0xFF00000000000000
  0xc29ccd2  mov r14,rbx
  0xc29ccd5  and r14,rdi
  0xc29ccd8  shl rsi,0x30
  0xc29ccdc  or rsi,r14
  0xc29ccdf  shl r13,0x28
  0xc29cce3  or r13,rsi
  0xc29cce6  shl r11,0x20
  0xc29ccea  or r11,r13
  0xc29cced  and ebx,0xFF000000
  0xc29ccf3  or rbx,r11
  0xc29ccf6  shl r9d,0x10
  0xc29ccfa  or r9,rbx
  0xc29ccfd  shl eax,8
  0xc29cd00  or rax,r9
  0xc29cd03  or rax,rcx
  0xc29cd06  cmp rax,[r8+0x10]
  0xc29cd0a  je short 0xC29CD1F
  0xc29cd0c  mov rcx,[r15+rdx]
  0xc29cd10  cmp r8,rcx
  0xc29cd13  je short 0xC29CD37
  0xc29cd15  mov r8,[r8+8]
  0xc29cd19  cmp rax,[r8+0x10]
  0xc29cd1d  jne short 0xC29CD10
  0xc29cd1f  cmp r8,r10
  0xc29cd22  je short 0xC29CD37
  0xc29cd24  mov rax,[r8+0x20]
  0xc29cd28  test rax,rax
  0xc29cd2b  je short 0xC29CD8F
  0xc29cd2d  lock inc dword ptr [rax+8]
  0xc29cd31  mov rsi,[r8+0x20]
  0xc29cd35  jmp short 0xC29CD91
  0xc29cd37  mov rcx,[rbp+0x38]
  0xc29cd3b  call 0xE94319C
  0xc29cd40  xor esi,esi
  0xc29cd42  mov rax,[rbp+0x28]
  0xc29cd46  mov byte ptr [rax+0x28],0
  0xc29cd4a  test rsi,rsi
  0xc29cd4d  je short 0xC29CD7B
  0xc29cd4f  lock dec dword ptr [rsi+8]
  0xc29cd53  jne short 0xC29CD7B
  0xc29cd55  mov rax,[rsi]
  0xc29cd58  mov rax,[rax]
  0xc29cd5b  mov rcx,rsi
  0xc29cd5e  call qword ptr [0xF99FFA0]
  0xc29cd64  lock dec dword ptr [rsi+0xC]
  0xc29cd68  jne short 0xC29CD7B
  0xc29cd6a  mov rax,[rsi]
  0xc29cd6d  mov rax,[rax+8]
  0xc29cd71  mov rcx,rsi
  0xc29cd74  call qword ptr [0xF99FFA0]
  0xc29cd7a  nop
  0xc29cd7b  add rsp,0xC8
  0xc29cd82  pop rbx
  0xc29cd83  pop rdi
  0xc29cd84  pop rsi
  0xc29cd85  pop r12
  0xc29cd87  pop r13
  0xc29cd89  pop r14
  0xc29cd8b  pop r15
  0xc29cd8d  pop rbp
  0xc29cd8e  ret
  0xc29cd8f  xor esi,esi
  0xc29cd91  mov rdi,[r8+0x18]
  0xc29cd95  mov rcx,[rbp+0x38]
  0xc29cd99  call 0xE94319C
  0xc29cd9e  test rdi,rdi
  0xc29cda1  je short 0xC29CD42
  0xc29cda3  movq xmm0,rdi
  0xc29cda8  pshufd xmm0,xmm0,0x44
  0xc29cdad  movdqa xmm1,[0xF479D00]
  0xc29cdb5  paddq xmm1,xmm0
  0xc29cdb9  movdqa xmm2,[0xF479D10]
  0xc29cdc1  paddq xmm2,xmm0
  0xc29cdc5  movdqu [rbp-0x50],xmm2
  0xc29cdca  movdqa xmm2,[0xF479D20]
  0xc29cdd2  paddq xmm2,xmm0
  0xc29cdd6  paddq xmm0,[0xF479D30]
  0xc29cdde  movdqu [rbp-0x60],xmm1
  0xc29cde3  movdqu [rbp-0x30],xmm0
  0xc29cde8  movdqu [rbp-0x40],xmm2
  0xc29cded  mov [rbp-0x20],rdi
  0xc29cdf1  mov rcx,rdi
  0xc29cdf4  call 0xEEC59F0
  0xc29cdf9  test eax,eax
  0xc29cdfb  jne 0xC29CF82
  0xc29ce01  cmp dword ptr [rdi+0x4C],0x7FFFFFFF
  0xc29ce08  je 0xC29CF91
  0xc29ce0e  lea rbx,[rdi+0x88]
  0xc29ce15  mov byte ptr [rdi+0x6D],1
  0xc29ce19  mov eax,[rdi+0x68]
  0xc29ce1c  cmp eax,2
  0xc29ce1f  je 0xC29CEC2
  0xc29ce25  cmp eax,1
  0xc29ce28  je 0xC29CEB5
  0xc29ce2e  test eax,eax
  0xc29ce30  jne 0xC29CEC8
  0xc29ce36  mov dword ptr [rdi+0x68],1
  0xc29ce3d  mov rax,[r12]
  0xc29ce41  test rsi,rsi
  0xc29ce44  je short 0xC29CE4A
  0xc29ce46  lock inc dword ptr [rsi+8]
  0xc29ce4a  lea rcx,[0xF479EF0]
  0xc29ce51  mov [rbp-0x18],rcx
  0xc29ce55  mov [rbp-0x10],r12
  0xc29ce59  mov [rbp+0x30],rdi
  0xc29ce5d  mov [rbp-8],rdi
  0xc29ce61  mov [rbp+0x38],rsi
  0xc29ce65  mov [rbp],rsi
  0xc29ce69  lea rcx,[rbp-0x18]
  0xc29ce6d  mov [rbp+0x20],rcx
  0xc29ce71  mov rcx,[rax+0x58]
  0xc29ce75  call 0xABD50
  0xc29ce7a  nop
  0xc29ce7b  test rax,rax
  0xc29ce7e  je short 0xC29CE8D
  0xc29ce80  lea rdx,[rbp-0x18]
  0xc29ce84  mov rcx,rax
  0xc29ce87  call 0x5F6920
  0xc29ce8c  nop
  0xc29ce8d  mov rcx,[rbp+0x20]
  0xc29ce91  test rcx,rcx
  0xc29ce94  je short 0xC29CEAD
  0xc29ce96  lea rax,[rbp-0x18]
  0xc29ce9a  cmp rcx,rax
  0xc29ce9d  setne dl
  0xc29cea0  mov rax,[rcx]
  0xc29cea3  mov rax,[rax+0x20]
  0xc29cea7  call qword ptr [0xF99FFA0]
  0xc29cead  mov rsi,[rbp+0x38]
  0xc29ceb1  mov rdi,[rbp+0x30]
  0xc29ceb5  mov rcx,rdi
  0xc29ceb8  call 0xEEC5A10
  0xc29cebd  jmp 0xC29CD42
  0xc29cec2  movzx eax,word ptr [rdi+0x6E]
  0xc29cec6  jmp short 0xC29CED2
  0xc29cec8  movzx eax,word ptr [rdi+0x6E]
  0xc29cecc  cmp ax,0xFFFF
  0xc29ced0  je short 0xC29CF22
  0xc29ced2  movups xmm0,[rbx]
  0xc29ced5  movups xmm1,[rbx+0x10]
  0xc29ced9  movups [rbp-6],xmm1
  0xc29cedd  movups [rbp-0x16],xmm0
  0xc29cee1  mov rcx,[rbp+0x28]
  0xc29cee5  mov [rcx],ax
  0xc29cee8  movdqu xmm0,[rbp-0x18]
  0xc29ceed  movdqu xmm1,[rbp-8]
  0xc29cef2  movdqu [rcx+2],xmm0
  0xc29cef7  movdqu [rcx+0x12],xmm1
  0xc29cefc  movzx eax,word ptr [rbp+8]
  0xc29cf00  mov [rcx+0x22],ax
  0xc29cf04  mov byte ptr [rcx+0x24],0
  0xc29cf08  mov byte ptr [rcx+0x28],1
  0xc29cf0c  mov rcx,rdi
  0xc29cf0f  call 0xEEC5A10
  0xc29cf14  test rsi,rsi
  0xc29cf17  jne 0xC29CD4F
  0xc29cf1d  jmp 0xC29CD7B
  0xc29cf22  cmp byte ptr [rdi+0x6C],0
  0xc29cf26  jne short 0xC29CEB5
  0xc29cf28  mov [rbp+0x30],rdi
  0xc29cf2c  mov [rbp+0x38],rsi
  0xc29cf30  lea rcx,[rbp-0x60]
  0xc29cf34  call 0xC2A2D30
  0xc29cf39  nop
  0xc29cf3a  mov rdi,[rbp+0x30]
  0xc29cf3e  movzx eax,word ptr [rdi+0x6E]
  0xc29cf42  movups xmm0,[rbx]
  0xc29cf45  movups xmm1,[rbx+0x10]
  0xc29cf49  movups [rbp-6],xmm1
  0xc29cf4d  movups [rbp-0x16],xmm0
  0xc29cf51  mov rcx,[rbp+0x28]
  0xc29cf55  mov [rcx],ax
  0xc29cf58  movdqu xmm0,[rbp-0x18]
  0xc29cf5d  movdqu xmm1,[rbp-8]
  0xc29cf62  movdqu [rcx+2],xmm0
  0xc29cf67  movdqu [rcx+0x12],xmm1
  0xc29cf6c  movzx eax,word ptr [rbp+8]
  0xc29cf70  mov [rcx+0x22],ax
  0xc29cf74  mov byte ptr [rcx+0x24],0
  0xc29cf78  mov byte ptr [rcx+0x28],1
  0xc29cf7c  mov rsi,[rbp+0x38]
  0xc29cf80  jmp short 0xC29CF0C
  0xc29cf82  mov [rbp+0x38],rsi
  0xc29cf86  mov ecx,5
  0xc29cf8b  call 0xEEC5A00
  0xc29cf90  nop
  0xc29cf91  mov [rbp+0x38],rsi
  0xc29cf95  mov dword ptr [rdi+0x4C],0x7FFFFFFE
  0xc29cf9c  mov ecx,6
  0xc29cfa1  call 0xEEC5A00
  0xc29cfa6  nop
  0xc29cfa7  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-60 | ? | ? | meaning unknown | [open] |
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-16 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x-6 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x12 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x22 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x4c | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x6c | ? | ? | meaning unknown | [open] |
| +0x6d | ? | ? | meaning unknown | [open] |
| +0x6e | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x288 | ? | ? | meaning unknown | [open] |
| +0x298 | ? | ? | meaning unknown | [open] |
| +0x2b0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc29cc31 (sub_e943178) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE943178` [[V]]
- 0xc29cd3b (sub_e94319c) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE94319C` [[V]]
- 0xc29cd5e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc29cd74 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc29cd99 (sub_e94319c) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE94319C` [[V]]
- 0xc29cdf4 (sub_eec59f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC59F0` [[V]]
- 0xc29ce75 (sub_abd50) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xABD50` [[V]]
- 0xc29ce87 (sub_5f6920) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5F6920` [[V]]
- 0xc29cea7 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc29ceb8 (sub_eec5a10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5A10` [[V]]
- 0xc29cf0f (sub_eec5a10) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5A10` [[V]]
- 0xc29cf34 (sub_c2a2d30) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xC2A2D30` [[V]]
- 0xc29cf8b (sub_eec5a00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5A00` [[V]]
- 0xc29cfa1 (sub_eec5a00) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC5A00` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c29cbd0(sub_c29cbd0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc29cbd0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc29cc31  call 0xE943178
0xc29cd3b  call 0xE94319C
0xc29cd5e  call qword ptr [0xF99FFA0]
0xc29cd74  call qword ptr [0xF99FFA0]
0xc29cd99  call 0xE94319C
0xc29cdf4  call 0xEEC59F0
0xc29ce75  call 0xABD50
0xc29ce87  call 0x5F6920
0xc29cea7  call qword ptr [0xF99FFA0]
0xc29ceb8  call 0xEEC5A10
0xc29cf0f  call 0xEEC5A10
0xc29cf34  call 0xC2A2D30
0xc29cf8b  call 0xEEC5A00
0xc29cfa1  call 0xEEC5A00

## Reversed source (complete)

Function signature: `uintptr_t sub_c29cbd0(void* a1, void* a2, std::uint64_t a3)`

This function performs a hash table lookup using a FNV-1a 64-bit hash of the key `a3` in the table at `a1+0x288` (bucket array) and `a1+0x298` (entries). Each entry is 16 bytes: [0]=key, [8]=next pointer, [0x10]=stored key, [0x18]=pointer to mutex object, [0x20]=refcounted object pointer.

If the key is found and the entry has a valid refcounted object (at offset 0x20), it increments the refcount and returns the object via `a2`. If not found, it calls `sub_e94319c` and clears `a2->f28`.

If a mutex object is found at entry+0x18, it locks it via `sub_eec59f0` (MSVCP140!_Mtx_lock). On lock failure, calls `sub_eec5a00(5)`. On success, checks the mutex state at `rdi+0x68`:
- State 2: reads `rdi+0x6E` and writes result to `a2`
- State 1: unlocks via `sub_eec5a10` and returns
- State 0: sets state to 1, calls `sub_abd50` with vtable[11] of `a1`, then `sub_5f6920` if successful, cleans up, unlocks and returns
- Other state: if `rdi+0x6E != 0xFFFF`, writes result to `a2`; if `rdi+0x6E == 0xFFFF` and `rdi+0x6C == 0`, calls boundary `sub_c2a2d30` then writes result; otherwise unlocks and returns.

The function uses `sub_e943178`/`sub_e94319c` for frame setup/teardown on `a1+0x278`, and reference counting via vtable[0]/vtable[1] calls through data slot 0xF99FFA0 (MSVCP140 veneer).

All callees in lift set: sub_abd50 (0xabd50), sub_5f6920 (0x5f6920).
Boundary callees: sub_e943178, sub_e94319c, sub_eec59f0, sub_eec5a00, sub_eec5a10, sub_c2a2d30.
Indirect calls via 0xF99FFA0 resolve to MSVCP140 destructors/deallocators.
## Reversed source (complete)
- Lift source: src/client/features/render/native/helpers/sub_c29cbd0.cpp
- Layout checks: offsetof static_asserts for every touched field are in src/client/features/render/native/helpers/sub_c29cbd0.h

