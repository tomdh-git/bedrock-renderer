# sub_bbd7c70 0xbbd7c70 size 0x2fc

## Identity
- RVA: 0xbbd7c70, size 0x2fc bytes ([0xbbd7c70, 0xbbd7f6c)), depth 0, milestone 7, region helpers.
- Root: added 0xbbd7c70. Callees in lift set: 0x5ac2420. Callees outside set: 0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_bbd7c70.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bbd7c70(sub_bbd7c70_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbbd7c70  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbbd7c70, 0xbbd7f6c))

0xbbd7c70..0xbbd7f6c: whole function (scaffold placeholder; split into phases during the lift).
  0xbbd7c70  push r15
  0xbbd7c72  push r14
  0xbbd7c74  push r13
  0xbbd7c76  push r12
  0xbbd7c78  push rsi
  0xbbd7c79  push rdi
  0xbbd7c7a  push rbp
  0xbbd7c7b  push rbx
  0xbbd7c7c  sub rsp,0xA8
  0xbbd7c83  mov rax,[0x1230A0C0]
  0xbbd7c8a  xor rax,rsp
  0xbbd7c8d  mov [rsp+0xA0],rax
  0xbbd7c95  mov word ptr [rsp+0x32],0
  0xbbd7c9c  pcmpeqd xmm0,xmm0
  0xbbd7ca0  movdqu [rsp+0x34],xmm0
  0xbbd7ca6  movdqu [rsp+0x42],xmm0
  0xbbd7cac  mov word ptr [rsp+0x52],0
  0xbbd7cb3  mov byte ptr [rsp+0x54],1
  0xbbd7cb8  mov word ptr [rsp+0x56],0
  0xbbd7cbf  movdqu [rsp+0x58],xmm0
  0xbbd7cc5  movdqu [rsp+0x66],xmm0
  0xbbd7ccb  mov word ptr [rsp+0x76],0
  0xbbd7cd2  mov byte ptr [rsp+0x78],1
  0xbbd7cd7  mov word ptr [rsp+0x7A],0
  0xbbd7cde  movdqu [rsp+0x7C],xmm0
  0xbbd7ce4  movdqu [rsp+0x8A],xmm0
  0xbbd7ced  mov word ptr [rsp+0x9A],0
  0xbbd7cf7  mov byte ptr [rsp+0x9C],1
  0xbbd7cff  mov byte ptr [rsp+0x9E],0
  0xbbd7d07  test r8b,r8b
  0xbbd7d0a  je short 0xBBD7D11
  0xbbd7d0c  mov byte ptr [rsp+0x54],0
  0xbbd7d11  mov r14,[rdx+8]
  0xbbd7d15  mov r15,[r14]
  0xbbd7d18  cmp r15,r14
  0xbbd7d1b  mov [rsp+0x28],rcx
  0xbbd7d20  je short 0xBBD7D82
  0xbbd7d22  mov rax,r15
  0xbbd7d25  jmp short 0xBBD7D38
  0xbbd7d27  nop [rax+rax]
  0xbbd7d30  mov rax,[rax]
  0xbbd7d33  cmp rax,r14
  0xbbd7d36  je short 0xBBD7D82
  0xbbd7d38  cmp byte ptr [rax+0x10],0
  0xbbd7d3c  jne short 0xBBD7D30
  0xbbd7d3e  cmp byte ptr [rax+0x11],0
  0xbbd7d42  jne short 0xBBD7D30
  0xbbd7d44  lea rcx,[rsp+0x32]
  0xbbd7d49  mov rsi,rdx
  0xbbd7d4c  xor edx,edx
  0xbbd7d4e  call 0x5AC2420
  0xbbd7d53  movzx r12d,ax
  0xbbd7d57  add r12d,3
  0xbbd7d5b  and r12d,0xFFFFFFFC
  0xbbd7d5f  mov [rsp+0x52],r12w
  0xbbd7d65  mov dword ptr [rsp+0x32],1
  0xbbd7d6d  mov r14,[rsi+8]
  0xbbd7d71  mov r15,[r14]
  0xbbd7d74  mov bp,1
  0xbbd7d78  cmp r15,r14
  0xbbd7d7b  jne short 0xBBD7D90
  0xbbd7d7d  jmp 0xBBD7E74
  0xbbd7d82  xor r12d,r12d
  0xbbd7d85  xor ebp,ebp
  0xbbd7d87  cmp r15,r14
  0xbbd7d8a  je 0xBBD7E74
  0xbbd7d90  lea r13,[0xF440C48]
  0xbbd7d97  lea rdi,[rsp+0x32]
  0xbbd7d9c  jmp short 0xBBD7DD4
  0xbbd7d9e  mov bx,3
  0xbbd7da2  nop [rax+rax]
  0xbbd7db0  mov esi,1
  0xbbd7db5  mov ecx,ebx
  0xbbd7db7  shl esi,cl
  0xbbd7db9  mov rcx,rdi
  0xbbd7dbc  mov edx,ebx
  0xbbd7dbe  call 0x5AC2420
  0xbbd7dc3  bt ebp,ebx
  0xbbd7dc6  jae short 0xBBD7E00
  0xbbd7dc8  mov r15,[r15]
  0xbbd7dcb  cmp r15,r14
  0xbbd7dce  je 0xBBD7E74
  0xbbd7dd4  movzx eax,byte ptr [r15+0x10]
  0xbbd7dd9  cmp rax,7
  0xbbd7ddd  ja 0xBBD7EC3
  0xbbd7de3  movzx ecx,byte ptr [r15+0x11]
  0xbbd7de8  movsxd rax,[r13+rax*4]
  0xbbd7ded  add rax,r13
  0xbbd7df0  jmp rax
  0xbbd7df2  test cl,cl
  0xbbd7df4  je short 0xBBD7DC8
  0xbbd7df6  xor ebx,ebx
  0xbbd7df8  jmp short 0xBBD7DB0
  0xbbd7dfa  nop [rax+rax]
  0xbbd7e00  movzx ecx,bx
  0xbbd7e03  mov [rsp+rcx*2+0x34],r12w
  0xbbd7e09  movzx eax,ax
  0xbbd7e0c  add r12d,eax
  0xbbd7e0f  add r12d,3
  0xbbd7e13  and r12d,0xFFFC
  0xbbd7e1a  mov [rsp+0x52],r12w
  0xbbd7e20  or ebp,esi
  0xbbd7e22  mov [rsp+0x32],bp
  0xbbd7e27  jmp short 0xBBD7DC8
  0xbbd7e29  mov eax,0x13F
  0xbbd7e2e  shr eax,cl
  0xbbd7e30  cmp cl,8
  0xbbd7e33  ja 0xBBD7EC3
  0xbbd7e39  test al,1
  0xbbd7e3b  je 0xBBD7EC3
  0xbbd7e41  movzx eax,cx
  0xbbd7e44  lea rcx,[0xF440AA0]
  0xbbd7e4b  movzx ebx,word ptr [rcx+rax*2]
  0xbbd7e4f  jmp 0xBBD7DB0
  0xbbd7e54  mov bx,1
  0xbbd7e58  test cl,cl
  0xbbd7e5a  je 0xBBD7DB0
  0xbbd7e60  jmp short 0xBBD7EC3
  0xbbd7e62  mov bx,2
  0xbbd7e66  jmp 0xBBD7DB0
  0xbbd7e6b  mov bx,8
  0xbbd7e6f  jmp 0xBBD7DB0
  0xbbd7e74  movups xmm0,[rsp+0x90]
  0xbbd7e7c  mov rax,[rsp+0x28]
  0xbbd7e81  movups [rax+0x5E],xmm0
  0xbbd7e85  movups xmm0,[rsp+0x82]
  0xbbd7e8d  movups [rax+0x50],xmm0
  0xbbd7e91  movups xmm0,[rsp+0x72]
  0xbbd7e96  movups [rax+0x40],xmm0
  0xbbd7e9a  movdqu xmm0,[rsp+0x32]
  0xbbd7ea0  movdqu xmm1,[rsp+0x42]
  0xbbd7ea6  movups xmm2,[rsp+0x52]
  0xbbd7eab  movups xmm3,[rsp+0x62]
  0xbbd7eb0  movups [rax+0x30],xmm3
  0xbbd7eb4  movups [rax+0x20],xmm2
  0xbbd7eb8  movdqu [rax+0x10],xmm1
  0xbbd7ebd  movdqu [rax],xmm0
  0xbbd7ec1  jmp short 0xBBD7F30
  0xbbd7ec3  pxor xmm0,xmm0
  0xbbd7ec7  mov rax,[rsp+0x28]
  0xbbd7ecc  movdqu [rax+0x10],xmm0
  0xbbd7ed1  movdqu [rax],xmm0
  0xbbd7ed5  mov dword ptr [rax+0x20],0
  0xbbd7edc  pcmpeqd xmm1,xmm1
  0xbbd7ee0  movdqu [rax+2],xmm1
  0xbbd7ee5  movdqu [rax+0x10],xmm1
  0xbbd7eea  mov byte ptr [rax+0x22],1
  0xbbd7eee  movdqu [rax+0x24],xmm0
  0xbbd7ef3  movdqu [rax+0x34],xmm0
  0xbbd7ef8  mov dword ptr [rax+0x44],0
  0xbbd7eff  movdqu [rax+0x26],xmm1
  0xbbd7f04  movdqu [rax+0x34],xmm1
  0xbbd7f09  mov byte ptr [rax+0x46],1
  0xbbd7f0d  movdqu [rax+0x58],xmm0
  0xbbd7f12  movdqu [rax+0x48],xmm0
  0xbbd7f17  mov dword ptr [rax+0x68],0
  0xbbd7f1e  movdqu [rax+0x4A],xmm1
  0xbbd7f23  movdqu [rax+0x58],xmm1
  0xbbd7f28  mov byte ptr [rax+0x6A],1
  0xbbd7f2c  mov byte ptr [rax+0x6C],0
  0xbbd7f30  mov rdx,[rsp+0xA0]
  0xbbd7f38  xor rdx,rsp
  0xbbd7f3b  mov rcx,[0x1230A0C0]
  0xbbd7f42  cmp rcx,rdx
  0xbbd7f45  jne short 0xBBD7F5B
  0xbbd7f47  add rsp,0xA8
  0xbbd7f4e  pop rbx
  0xbbd7f4f  pop rbp
  0xbbd7f50  pop rdi
  0xbbd7f51  pop rsi
  0xbbd7f52  pop r12
  0xbbd7f54  pop r13
  0xbbd7f56  pop r14
  0xbbd7f58  pop r15
  0xbbd7f5a  ret
  0xbbd7f5b  mov rcx,[rsp+0xA0]
  0xbbd7f63  xor rcx,rsp
  0xbbd7f66  call 0xE951550
  0xbbd7f6b  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x2 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x11 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x22 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x26 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x32 | ? | ? | meaning unknown | [open] |
| +0x34 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x42 | ? | ? | meaning unknown | [open] |
| +0x44 | ? | ? | meaning unknown | [open] |
| +0x46 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x4a | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x52 | ? | ? | meaning unknown | [open] |
| +0x54 | ? | ? | meaning unknown | [open] |
| +0x56 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x5e | ? | ? | meaning unknown | [open] |
| +0x62 | ? | ? | meaning unknown | [open] |
| +0x66 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x6a | ? | ? | meaning unknown | [open] |
| +0x6c | ? | ? | meaning unknown | [open] |
| +0x72 | ? | ? | meaning unknown | [open] |
| +0x76 | ? | ? | meaning unknown | [open] |
| +0x78 | ? | ? | meaning unknown | [open] |
| +0x7a | ? | ? | meaning unknown | [open] |
| +0x7c | ? | ? | meaning unknown | [open] |
| +0x82 | ? | ? | meaning unknown | [open] |
| +0x8a | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x9a | ? | ? | meaning unknown | [open] |
| +0x9c | ? | ? | meaning unknown | [open] |
| +0x9e | ? | ? | meaning unknown | [open] |
| +0xa0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbbd7d4e (sub_5ac2420) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5AC2420` [[V]]
- 0xbbd7dbe (sub_5ac2420) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5AC2420` [[V]]
- 0xbbd7f66 (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bbd7c70(sub_bbd7c70_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbbd7c70), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbbd7d4e  call 0x5AC2420
0xbbd7dbe  call 0x5AC2420
0xbbd7f66  call 0xE951550

## Reversed source

The function is fully lifted in src/client/features/render/native/helpers/sub_bbd7c70.cpp (+ .h), replacing every scaffold placeholder block by block with verbatim range comments and no stubs.

- Signature (best-effort, [open]): `void sub_bbd7c70(void* output, void* a1, std::uint8_t flag)`; rcx = output object base (written in blocks 28/29 per the sub_bbd7c70_r15 layout), rdx = a1 (the circular list head is *[a1+8]), r8 = flag (low byte tested at 0xbbd7d07). No return value is set before ret, so the return type is void.
- Stack cookie at [rsp+0xA0] = gameData(0x1230A0C0) ^ rsp (0xbbd7c83-0xbbd7c8d); verified at 0xbbd7f30-0xbbd7f45, and mismatch calls the sub_e951550 boundary (noreturn) at 0xbbd7f66 followed by int3 at 0xbbd7f6b.
- Blocks 2-7 walk the circular list from *[a1+8] looking for a node with [node+0x10]==0 && [node+0x11]==0; on wrap or empty list block 10 resets state and processing continues at block 11.
- Blocks 11-27 switch on [r15+0x10] via the jump table at 0xF440C48: types 0/1/2/4/5 yield bx = 0/2/3/1/8 (each gated on [r15+0x11] where noted), type 7 indexes the word table at 0xF440AA0 by [r15+0x11] after a (0x13F >> [r15+0x11]) bit-0 test and a <=8 check, and types 3/6 fall to the failure path. Each accepted type calls sub_5ac2420(&stk[0x32], bx), records the aligned size at [rsp+ebx*2+0x34], accumulates the total at [rsp+0x52], and marks bit bx in the ebp bitmask kept at [rsp+0x32].
- Block 28 copies the built state region ([rsp+0x32..0x6E]) onto the output object; block 29 fills the output with the failure pattern; blocks 30-31 perform the cookie check and return.
- Callees: sub_5ac2420 (lift set, called at 0xbbd7d4e and 0xbbd7dbe) and sub_e951550 (boundary crt, called at 0xbbd7f66).

## Reversed source (complete)
- Signature: void sub_bbd7c70(void* a1, void* a2, uint8_t a3). a1 = output record, a2 = container holder (list at a2+8), a3 = flag (clears record byte +0x22).
- Builds a 0x6E-byte record: default-initialised, then walks the a2 list; for the first node with type(0x10)==0 && flag(0x11)==0 it seeds the running length via sub_5ac2420(&rec,0); then for every node a type switch (0..7) selects a size, sub_5ac2420(&rec,size) returns a length, and the first time a slot is seen its offset is recorded and the aligned length accumulates.
- type 7 size read from game data table rva 0xF440AA0 (native::gameData). Stack cookie via gameData(0x1230A0C0); failure -> CRT boundary sub_e951550.
