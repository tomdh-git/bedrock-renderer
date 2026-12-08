# sub_bcd6df0 0xbcd6df0 size 0x24e

## Identity
- RVA: 0xbcd6df0, size 0x24e bytes ([0xbcd6df0, 0xbcd703e)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd6df0. Callees in lift set: 0x1a1e80,0x1d3cb0,0x6e184f0. Callees outside set: 0x9d6d0,0x1cfdf0.
- Lifted at: src/client/features/render/native/helpers/sub_bcd6df0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd6df0(sub_bcd6df0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd6df0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd6df0, 0xbcd703e))

0xbcd6df0..0xbcd703e: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd6df0  push r14
  0xbcd6df2  push rsi
  0xbcd6df3  push rdi
  0xbcd6df4  push rbx
  0xbcd6df5  sub rsp,0x28
  0xbcd6df9  mov rdi,rdx
  0xbcd6dfc  mov rsi,rcx
  0xbcd6dff  mov eax,[rdx+8]
  0xbcd6e02  mov [rcx+8],eax
  0xbcd6e05  mov rax,[rdx]
  0xbcd6e08  mov [rcx],rax
  0xbcd6e0b  cmp rcx,rdx
  0xbcd6e0e  je short 0xBCD6E60
  0xbcd6e10  mov rbx,[rdi+0x20]
  0xbcd6e14  cmp qword ptr [rdi+0x28],0x10
  0xbcd6e19  jb short 0xBCD6E21
  0xbcd6e1b  mov r9,[rdi+0x10]
  0xbcd6e1f  jmp short 0xBCD6E25
  0xbcd6e21  lea r9,[rdi+0x10]
  0xbcd6e25  lea r14,[rsi+0x10]
  0xbcd6e29  mov rax,[rsi+0x28]
  0xbcd6e2d  cmp rbx,rax
  0xbcd6e30  jbe short 0xBCD6E3F
  0xbcd6e32  mov rcx,r14
  0xbcd6e35  mov rdx,rbx
  0xbcd6e38  call 0x9D6D0
  0xbcd6e3d  jmp short 0xBCD6E60
  0xbcd6e3f  cmp rax,0x10
  0xbcd6e43  jb short 0xBCD6E49
  0xbcd6e45  mov r14,[rsi+0x10]
  0xbcd6e49  mov [rsi+0x20],rbx
  0xbcd6e4d  mov rcx,r14
  0xbcd6e50  mov rdx,r9
  0xbcd6e53  mov r8,rbx
  0xbcd6e56  call 0xEEC6DE0
  0xbcd6e5b  mov byte ptr [r14+rbx],0
  0xbcd6e60  movzx eax,word ptr [rdi+0x30]
  0xbcd6e64  mov [rsi+0x30],ax
  0xbcd6e68  lea rcx,[rsi+0x38]
  0xbcd6e6c  cmp byte ptr [rdi+0x58],1
  0xbcd6e70  jne short 0xBCD6E7D
  0xbcd6e72  lea rdx,[rdi+0x38]
  0xbcd6e76  call 0x1CFDF0
  0xbcd6e7b  jmp short 0xBCD6ED9
  0xbcd6e7d  cmp byte ptr [rsi+0x58],1
  0xbcd6e81  jne short 0xBCD6ED9
  0xbcd6e83  mov rax,[rsi+0x50]
  0xbcd6e87  cmp rax,0x10
  0xbcd6e8b  jb short 0xBCD6EC1
  0xbcd6e8d  mov rcx,[rcx]
  0xbcd6e90  lea rdx,[rax+1]
  0xbcd6e94  cmp rdx,0x1000
  0xbcd6e9b  jb short 0xBCD6EBC
  0xbcd6e9d  mov r8,[rcx-8]
  0xbcd6ea1  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd6ea5  sub rcx,r8
  0xbcd6ea8  cmp rcx,0x20
  0xbcd6eac  jae 0xBCD7024
  0xbcd6eb2  add rax,0x28
  0xbcd6eb6  mov rdx,rax
  0xbcd6eb9  mov rcx,r8
  0xbcd6ebc  call 0xE935700
  0xbcd6ec1  mov qword ptr [rsi+0x48],0
  0xbcd6ec9  mov qword ptr [rsi+0x50],0xF
  0xbcd6ed1  mov byte ptr [rsi+0x38],0
  0xbcd6ed5  mov byte ptr [rsi+0x58],0
  0xbcd6ed9  lea rcx,[rsi+0x60]
  0xbcd6edd  cmp byte ptr [rdi+0x80],1
  0xbcd6ee4  jne short 0xBCD6EF1
  0xbcd6ee6  lea rdx,[rdi+0x60]
  0xbcd6eea  call 0x1CFDF0
  0xbcd6eef  jmp short 0xBCD6F53
  0xbcd6ef1  cmp byte ptr [rsi+0x80],1
  0xbcd6ef8  jne short 0xBCD6F53
  0xbcd6efa  mov rax,[rsi+0x78]
  0xbcd6efe  cmp rax,0x10
  0xbcd6f02  jb short 0xBCD6F38
  0xbcd6f04  mov rcx,[rcx]
  0xbcd6f07  lea rdx,[rax+1]
  0xbcd6f0b  cmp rdx,0x1000
  0xbcd6f12  jb short 0xBCD6F33
  0xbcd6f14  mov r8,[rcx-8]
  0xbcd6f18  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd6f1c  sub rcx,r8
  0xbcd6f1f  cmp rcx,0x20
  0xbcd6f23  jae 0xBCD7024
  0xbcd6f29  add rax,0x28
  0xbcd6f2d  mov rdx,rax
  0xbcd6f30  mov rcx,r8
  0xbcd6f33  call 0xE935700
  0xbcd6f38  mov qword ptr [rsi+0x70],0
  0xbcd6f40  mov qword ptr [rsi+0x78],0xF
  0xbcd6f48  mov byte ptr [rsi+0x60],0
  0xbcd6f4c  mov byte ptr [rsi+0x80],0
  0xbcd6f53  lea rcx,[rsi+0x88]
  0xbcd6f5a  cmp byte ptr [rdi+0xB0],1
  0xbcd6f61  jne short 0xBCD6F71
  0xbcd6f63  lea rdx,[rdi+0x88]
  0xbcd6f6a  call 0x6E184F0
  0xbcd6f6f  jmp short 0xBCD6FDB
  0xbcd6f71  cmp byte ptr [rsi+0xB0],1
  0xbcd6f78  jne short 0xBCD6FDB
  0xbcd6f7a  mov rax,[rsi+0xA0]
  0xbcd6f81  cmp rax,0x10
  0xbcd6f85  jb short 0xBCD6FB7
  0xbcd6f87  mov rcx,[rcx]
  0xbcd6f8a  lea rdx,[rax+1]
  0xbcd6f8e  cmp rdx,0x1000
  0xbcd6f95  jb short 0xBCD6FB2
  0xbcd6f97  mov r8,[rcx-8]
  0xbcd6f9b  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd6f9f  sub rcx,r8
  0xbcd6fa2  cmp rcx,0x20
  0xbcd6fa6  jae short 0xBCD7024
  0xbcd6fa8  add rax,0x28
  0xbcd6fac  mov rdx,rax
  0xbcd6faf  mov rcx,r8
  0xbcd6fb2  call 0xE935700
  0xbcd6fb7  mov qword ptr [rsi+0x98],0
  0xbcd6fc2  mov qword ptr [rsi+0xA0],0xF
  0xbcd6fcd  mov byte ptr [rsi+0x88],0
  0xbcd6fd4  mov byte ptr [rsi+0xB0],0
  0xbcd6fdb  lea rcx,[rsi+0xB8]
  0xbcd6fe2  cmp byte ptr [rdi+0xF8],1
  0xbcd6fe9  jne short 0xBCD6FF9
  0xbcd6feb  lea rdx,[rdi+0xB8]
  0xbcd6ff2  call 0x1D3CB0
  0xbcd6ff7  jmp short 0xBCD6FFE
  0xbcd6ff9  call 0x1A1E80
  0xbcd6ffe  movzx eax,byte ptr [rdi+0x104]
  0xbcd7005  mov [rsi+0x104],al
  0xbcd700b  mov eax,[rdi+0x100]
  0xbcd7011  mov [rsi+0x100],eax
  0xbcd7017  mov rax,rsi
  0xbcd701a  add rsp,0x28
  0xbcd701e  pop rbx
  0xbcd701f  pop rdi
  0xbcd7020  pop rsi
  0xbcd7021  pop r14
  0xbcd7023  ret
  0xbcd7024  mov qword ptr [rsp+0x20],0
  0xbcd702d  xor ecx,ecx
  0xbcd702f  xor edx,edx
  0xbcd7031  xor r8d,r8d
  0xbcd7034  xor r9d,r9d
  0xbcd7037  call qword ptr [0xF9A8C78]
  0xbcd703d  int3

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
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x88 | ? | ? | meaning unknown | [open] |
| +0x98 | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |
| +0xb0 | ? | ? | meaning unknown | [open] |
| +0xb8 | ? | ? | meaning unknown | [open] |
| +0xf8 | ? | ? | meaning unknown | [open] |
| +0x100 | ? | ? | meaning unknown | [open] |
| +0x104 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd6e38 (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbcd6e56 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbcd6e76 (sub_1cfdf0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1CFDF0` [[V]]
- 0xbcd6ebc (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd6eea (sub_1cfdf0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1CFDF0` [[V]]
- 0xbcd6f33 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd6f6a (sub_6e184f0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6E184F0` [[V]]
- 0xbcd6fb2 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd6ff2 (sub_1d3cb0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1D3CB0` [[V]]
- 0xbcd6ff9 (sub_1a1e80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x1A1E80` [[V]]
- 0xbcd7037 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd6df0(sub_bcd6df0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd6df0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd6e38  call 0x9D6D0
0xbcd6e56  call 0xEEC6DE0
0xbcd6e76  call 0x1CFDF0
0xbcd6ebc  call 0xE935700
0xbcd6eea  call 0x1CFDF0
0xbcd6f33  call 0xE935700
0xbcd6f6a  call 0x6E184F0
0xbcd6fb2  call 0xE935700
0xbcd6ff2  call 0x1D3CB0
0xbcd6ff9  call 0x1A1E80
0xbcd7037  call qword ptr [0xF9A8C78]

## Reversed source (complete)

The lift is in `src/client/features/render/native/helpers/sub_bcd6df0.cpp`. Its `offsetof` static_assert layout checks are in `src/client/features/render/native/helpers/sub_bcd6df0.h`.
 
 # #   R e v e r s e d   s o u r c e   ( c o m p l e t e )  
 L i f t   i m p l e m e n t e d   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 6 d f 0 . c p p  
 O f f s e t o f   s t a t i c _ a s s e r t   l a y o u t   c h e c k s   a r e   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 6 d f 0 . h  
 # #   R e v e r s e d   s o u r c e   ( c o m p l e t e )  
 T h e   l i f t   i s   i m p l e m e n t e d   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 6 d f 0 . c p p .   I t s   o f f s e t o f   s t a t i c _ a s s e r t   l a y o u t   c h e c k s   a r e   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 6 d f 0 . h .  
  
 # #   R e v e r s e d   s o u r c e   ( c o m p l e t e )  
 T h e   l i f t   l i v e s   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 6 d f 0 . c p p ;   i t s   o f f s e t o f   s t a t i c _ a s s e r t   l a y o u t   c h e c k s   a r e   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 6 d f 0 . h .  
 