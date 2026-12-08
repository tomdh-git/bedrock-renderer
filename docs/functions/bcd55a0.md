# sub_bcd55a0 0xbcd55a0 size 0x181

## Identity
- RVA: 0xbcd55a0, size 0x181 bytes ([0xbcd55a0, 0xbcd5721)), depth 0, milestone 7, region helpers.
- Root: added 0xbcd55a0. Callees in lift set: (none). Callees outside set: 0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_bcd55a0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bcd55a0(sub_bcd55a0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbcd55a0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbcd55a0, 0xbcd5721))

0xbcd55a0..0xbcd5721: whole function (scaffold placeholder; split into phases during the lift).
  0xbcd55a0  push rbp
  0xbcd55a1  push rsi
  0xbcd55a2  push rdi
  0xbcd55a3  push rbx
  0xbcd55a4  sub rsp,0x58
  0xbcd55a8  lea rbp,[rsp+0x50]
  0xbcd55ad  movaps [rbp-0x10],xmm6
  0xbcd55b1  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
  0xbcd55b9  mov rsi,rcx
  0xbcd55bc  mov eax,[rdx]
  0xbcd55be  mov [rcx],eax
  0xbcd55c0  xorps xmm6,xmm6
  0xbcd55c3  movups [rcx+8],xmm6
  0xbcd55c7  mov rcx,[0x1233E1A8]
  0xbcd55ce  mov rax,[rcx]
  0xbcd55d1  mov rax,[rax+8]
  0xbcd55d5  mov edx,0x80
  0xbcd55da  call qword ptr [0xF99FFA0]
  0xbcd55e0  mov rdi,rax
  0xbcd55e3  test rax,rax
  0xbcd55e6  je 0xBCD56E8
  0xbcd55ec  lea rax,[rsi+8]
  0xbcd55f0  mov [rbp-0x28],rax
  0xbcd55f4  mov [rdi],rdi
  0xbcd55f7  mov [rdi+8],rdi
  0xbcd55fb  mov [rsi+8],rdi
  0xbcd55ff  lea rax,[rsi+0x18]
  0xbcd5603  mov [rbp-0x20],rax
  0xbcd5607  movups [rsi+0x18],xmm6
  0xbcd560b  mov qword ptr [rsi+0x28],0
  0xbcd5613  mov qword ptr [rsi+0x30],7
  0xbcd561b  mov qword ptr [rsi+0x38],8
  0xbcd5623  mov dword ptr [rsi],0x3F800000
  0xbcd5629  mov rcx,[0x1233E1A8]
  0xbcd5630  mov rax,[rcx]
  0xbcd5633  mov rax,[rax+8]
  0xbcd5637  mov edx,0x80
  0xbcd563c  call qword ptr [0xF99FFA0]
  0xbcd5642  nop
  0xbcd5643  mov rbx,rax
  0xbcd5646  test rax,rax
  0xbcd5649  je 0xBCD56F7
  0xbcd564f  mov rcx,[rsi+0x18]
  0xbcd5653  mov rdx,[rsi+0x28]
  0xbcd5657  sub rdx,rcx
  0xbcd565a  je short 0xBCD5686
  0xbcd565c  cmp rdx,0x1000
  0xbcd5663  jb short 0xBCD5681
  0xbcd5665  mov rax,[rcx-8]
  0xbcd5669  add rcx,0xFFFFFFFFFFFFFFF8
  0xbcd566d  sub rcx,rax
  0xbcd5670  cmp rcx,0x20
  0xbcd5674  jae 0xBCD5707
  0xbcd567a  add rdx,0x27
  0xbcd567e  mov rcx,rax
  0xbcd5681  call 0xE935700
  0xbcd5686  mov [rsi+0x18],rbx
  0xbcd568a  mov rax,rbx
  0xbcd568d  sub rax,0xFFFFFFFFFFFFFF80
  0xbcd5691  mov [rsi+0x20],rax
  0xbcd5695  mov [rsi+0x28],rax
  0xbcd5699  mov [rbx],rdi
  0xbcd569c  mov [rbx+8],rdi
  0xbcd56a0  mov [rbx+0x10],rdi
  0xbcd56a4  mov [rbx+0x18],rdi
  0xbcd56a8  mov [rbx+0x20],rdi
  0xbcd56ac  mov [rbx+0x28],rdi
  0xbcd56b0  mov [rbx+0x30],rdi
  0xbcd56b4  mov [rbx+0x38],rdi
  0xbcd56b8  mov [rbx+0x40],rdi
  0xbcd56bc  mov [rbx+0x48],rdi
  0xbcd56c0  mov [rbx+0x50],rdi
  0xbcd56c4  mov [rbx+0x58],rdi
  0xbcd56c8  mov [rbx+0x60],rdi
  0xbcd56cc  mov [rbx+0x68],rdi
  0xbcd56d0  mov [rbx+0x70],rdi
  0xbcd56d4  mov [rbx+0x78],rdi
  0xbcd56d8  mov rax,rsi
  0xbcd56db  movaps xmm6,[rbp-0x10]
  0xbcd56df  add rsp,0x58
  0xbcd56e3  pop rbx
  0xbcd56e4  pop rdi
  0xbcd56e5  pop rsi
  0xbcd56e6  pop rbp
  0xbcd56e7  ret
  0xbcd56e8  mov ecx,0x80
  0xbcd56ed  call 0x9BC830
  0xbcd56f2  jmp 0xBCD55EC
  0xbcd56f7  mov ecx,0x80
  0xbcd56fc  call 0x9BC830
  0xbcd5701  nop
  0xbcd5702  jmp 0xBCD564F
  0xbcd5707  mov qword ptr [rsp+0x20],0
  0xbcd5710  xor ecx,ecx
  0xbcd5712  xor edx,edx
  0xbcd5714  xor r8d,r8d
  0xbcd5717  xor r9d,r9d
  0xbcd571a  call qword ptr [0xF9A8C78]
  0xbcd5720  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-28 | ? | ? | meaning unknown | [open] |
| +0x-20 | ? | ? | meaning unknown | [open] |
| +0x-18 | ? | ? | meaning unknown | [open] |
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbcd55da (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd563c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbcd5681 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbcd56ed (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcd56fc (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbcd571a (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bcd55a0(sub_bcd55a0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbcd55a0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbcd55da  call qword ptr [0xF99FFA0]
0xbcd563c  call qword ptr [0xF99FFA0]
0xbcd5681  call 0xE935700
0xbcd56ed  call 0x9BC830
0xbcd56fc  call 0x9BC830
0xbcd571a  call qword ptr [0xF9A8C78]

## Reversed source (complete)
Signature: `void* sub_bcd55a0(void* a0, void* a1)` (RCX=a0 state object, RDX=a1 argument, returns RAX=a0).

Logic:
- Block 0: copy `[a1+0x0]` (dword) to `[a0+0x0]`, zero 16 bytes at `a0+0x8`, load allocator interface from `gameData(0x1233E1A8)`, read allocator vtable[1] as the allocation function, call it with (allocator_iface, 0x80) [equivalent to the `call qword ptr [0xF99FFA0]` thunk whose target is left in RAX = vtable[1]]. On null result call `sub_9bc830(0x80)` (noreturn).
- Block 1: initialize the first allocation `[rdi]=rdi, [rdi+8]=rdi`; set `a0+0x8=rdi`; zero `a0+0x18` (16 bytes); set `a0+0x28=0, a0+0x30=7, a0+0x38=8`; set `a0+0x0=0x3F800000` (float 1.0). Allocate a second 0x80-byte buffer `rbx` the same way; on null call `sub_9bc830(0x80)` (noreturn).
- Block 2: `rcx=a0+0x18 (=0), rdx=a0+0x28 (=0), rdx-=rcx (==0)`; since equal, jump to block 7.
- Block 7: `a0+0x18=rbx; rax=rbx+0x80; a0+0x20=rax; a0+0x28=rax`; write `rdi` into every qword of `rbx+0x0..0x78`; return `a0`.
- Blocks 3-6, 8-10 are dead paths (unreachable conditions / noreturn handlers) but are translated for instruction coverage: block 6 calls `sub_e935700(stored_orig)`; block 10 calls the fail handler at `gameData(0xF9A8C78)(nullptr,nullptr,nullptr,nullptr)` (noreturn).

Calls: `sub_eea6040` via allocator vtable[1] (the `[0xF99FFA0]` thunk target) x2; `sub_9bc830` boundary x2 (noreturn); `sub_e935700` lift callee x1 (dead path); fail handler via data slot `[0xF9A8C78]` x1 (dead path). No unresolved calls.
# #   R e v e r s e d   s o u r c e   ( c o m p l e t e )  
 T h e   l i f t   i s   i m p l e m e n t e d   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 5 5 a 0 . c p p .  
 T h e   o f f s e t o f   s t a t i c _ a s s e r t   l a y o u t   c h e c k s   a r e   i n   s r c / c l i e n t / f e a t u r e s / r e n d e r / n a t i v e / h e l p e r s / s u b _ b c d 5 5 a 0 . h .  
 