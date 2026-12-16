# sub_bb7ec30 (0xbb7ec30)

- Size: 0x2b8 bytes; range [0xbb7ec30, 0xbb7eee8); version 1.26.62.01; milestone 7, depth 0, root D0.
- Checklist: X7.bb7ec30 LIFT sub_bb7ec30 (0xbb7ec30, 0x2b8 bytes, depth 0, D0, 2 callees in set).
- Callees in set: 0x5669ae0, 0xbb66e20. Callees outside set (boundary): 0x9d6d0, 0x9bc830, 0xbc0fd00.
- Sole caller: sub_55f1450 at 0x56100c6 (1 xref).

## Signature (x64 Microsoft ABI)

Prologue pushes rbp/rsi/rdi and does sub rsp,0x2D0; lea rbp,[rsp+0x80].
Entry rsp = rbp+0x268, so [rbp+0x290] is entry rsp+0x28 (5th parameter),
[rbp+0x298] the 6th, [rbp+0x2A0] the 7th, [rbp+0x2A8] the 8th, [rbp+0x2B0]
the 9th. The caller at 0x56100c6 stores five stack arguments at
[rsp+0x20..0x40], confirming nine parameters. Return: void (no value set
on the normal path; epilogue at 0xbb7eeb3..0xbb7eebd).

```cpp
void sub_bb7ec30(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5,
                 void* a6, void* a7, void* a8);
```

- a0 (RCX): saved in rsi, passed as RCX to sub_bc0fd00.
- a1 (RDX): passed unchanged as RDX to sub_bb66e20.
- a2 (R8): overwritten by `mov r8,r9` at 0xbb7ec4d before any read; dead.
- a3 (R9): copied to r8 at entry, passed as a2 to sub_bb66e20.
- a4 (stack): first 16 bytes copied to the object at [rbp+0x1B0].
- a5 (stack): first 16 bytes copied to the object at [rbp+0x190], byte at
  [rbp+0x1A0] set to 1.
- a6 (stack): passed as the last stack argument to sub_bc0fd00.
- a7 (stack): vec3 minuend; a8 (stack): vec3 subtrahend.

## Frame map (rbp-relative)

- [rbp-0x40]: output object (0x290 bytes) built by sub_bb66e20, released by
  sub_5669ae0 at the end; [rbp+0x68] (out+0xA8) is passed to sub_bc0fd00.
- [rbp+0x110]: synthesized defaults object (0x80 bytes), passed to
  sub_bb66e20 as a4; only the listed bytes are written.
- [rbp+0x190]: 16-byte copy of *a5 plus flag byte, passed as a5.
- [rbp+0x1B0]: 16-byte copy of *a4, passed as a3.
- [rbp+0x1C8]: 0x68-byte object (see SubBb7ec30Obj1c8 in the header):
  +0x00=10, +0x08=0x200, +0x10 byte=5, string1 at +0x18 (ptr/size 0x12/
  cap 0x1F), qword +0x38, string2 at +0x40 (cap preset 0xF at +0x58),
  +0x60=0. Strings use the MSVC layout ptr+0x00, size+0x10, cap+0x18.
- [rbp+0x238]: float vec3 = *(a7) - *(a8), passed as a6 to sub_bb66e20.
- [rbp+0x248]: sentinel 0xFFFFFFFFFFFFFFFE, written once, never read.

## Call table

| Caller instruction | Target | Class | Arguments |
|---|---|---|---|
| 0xbb7ed53  call 0xBB66E20 | sub_bb66e20 | lift | RCX=out, RDX=a1, R8=a3, R9=&obj1b0, stack: &obj110, &obj190, &vec |
| 0xbb7ed93  call qword ptr [0xF99FFA0] | allocator through guard slot | indirect | target = RAX = [context]+8 (the 0xF99FFA0 cell is the `jmp rax` thunk, not the callee); RCX=context from [0x1233E1A8], EDX=0x20 |
| 0xbb7eec3  call 0x9BC830 | sub_9bc830 | boundary | ECX=0x20 (allocation failure path only) |
| 0xbb7ee11  call 0x9D6D0 | sub_9d6d0 | boundary | RCX=&string2, EDX=0x12, R9=string at [0xF52CF20]; R8 never read by callee |
| 0xbb7ee55  call 0xBC0FD00 | sub_bc0fd00 | boundary | RCX=a0, RDX=out+0xA8, R8=&hash, R9=&string1, stack: &obj1c8, a6 |
| 0xbb7ee97  call 0xE935700 | sub_e935700 | lift | string2 heap free (conditional) |
| 0xbb7eea4  call 0xE935700 | sub_e935700 | lift | RCX=string1 heap, EDX=0x20 |
| 0xbb7eead  call 0x5669AE0 | sub_5669ae0 | lift | RCX=out |
| 0xbb7eee1  call qword ptr [0xF9A8C78] | fail slot | indirect | five zero arguments (corrupt large-block header path) |

## Reversed source (complete)

0xbb7ec30..0xbb7ec53: prologue and sentinel.
0xbb7ec30  push rbp
0xbb7ec33  sub rsp,0x2D0
0xbb7ec42  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
0xbb7ec4d  mov r8,r9
0xbb7ec50  mov rsi,rcx

0xbb7ec53..0xbb7ec97: vec at [rbp+0x238] = *(a7) - *(a8) componentwise
(z via movss/subss at +8, x/y via movsd/subps/movlps).
0xbb7ec6f  movss xmm0,[r10+8]
0xbb7ec75  subss xmm0,[r9+8]
0xbb7ec85  subps xmm1,xmm2
0xbb7ec88  movlps [rbp+0x238],xmm1
0xbb7ec8f  movss [rbp+0x240],xmm0

0xbb7ec97..0xbb7eca8: obj190 = first 16 bytes of *a5, flag byte 1 at +0x10.
0xbb7ec97  movups xmm0,[rcx]
0xbb7ec9a  movaps [rbp+0x190],xmm0
0xbb7eca1  mov byte ptr [rbp+0x1A0],1

0xbb7eca8..0xbb7ed1a: synthesized defaults object at [rbp+0x110]; only the
listed bytes are written.
0xbb7eca8  mov rcx,0x100000000
0xbb7ecb2  mov [rbp+0x110],rcx
0xbb7ecb9  mov byte ptr [rbp+0x119],0
0xbb7ecc0  mov rcx,0x100000002
0xbb7ecca  mov [rbp+0x11C],rcx
0xbb7ecd1  mov dword ptr [rbp+0x124],0x1020101
0xbb7ecdb  mov byte ptr [rbp+0x12C],0
0xbb7ece2  mov byte ptr [rbp+0x144],0
0xbb7ece9  mov byte ptr [rbp+0x154],0
0xbb7ecf0  mov byte ptr [rbp+0x168],0
0xbb7ecf7  mov byte ptr [rbp+0x17C],0
0xbb7ecfe  mov byte ptr [rbp+0x181],0
0xbb7ed05  mov byte ptr [rbp+0x183],0
0xbb7ed0c  mov byte ptr [rbp+0x185],0
0xbb7ed13  mov byte ptr [rbp+0x188],1

0xbb7ed1a..0xbb7ed58: obj1b0 = first 16 bytes of *a4, then sub_bb66e20(out,
a1, a3, &obj1b0, &obj110, &obj190, &vec).
0xbb7ed1a  movups xmm0,[rax]
0xbb7ed1d  movaps [rbp+0x1B0],xmm0
0xbb7ed53  call 0xBB66E20

0xbb7ed58..0xbb7ed80: obj1c8 head fields.
0xbb7ed58  mov qword ptr [rbp+0x1C8],0xA
0xbb7ed63  mov qword ptr [rbp+0x1D0],0x200
0xbb7ed6e  mov byte ptr [rbp+0x1D8],5
0xbb7ed75  mov qword ptr [rbp+0x1E8],0

0xbb7ed80..0xbb7eda6: 0x20-byte allocation through the context and its
table: RAX = [[context]]+8 is the allocator entry, and the 0xF99FFA0 cell
reached by the `call` is only the control-flow-guard `jmp rax` thunk, so the
call goes to the value in RAX with RCX=context, EDX=0x20. Null result takes
the failure path at 0xbb7eebe, which calls the handler and rejoins at
0xbb7eda6 with the saved (null) pointer in rdi.
0xbb7ed80  mov rcx,[0x1233E1A8]
0xbb7ed87  mov rax,[rcx]
0xbb7ed8a  mov rax,[rax+8]
0xbb7ed8e  mov edx,0x20
0xbb7ed93  call qword ptr [0xF99FFA0]
0xbb7ed9a  mov rdi,rax
0xbb7ed9d  test rax,rax
0xbb7eda0  je 0xBB7EEBE

0xbb7eda6..0xbb7edd7: string1 header (size 0x12, cap 0x1F) and contents;
the 16-byte literal stays a load from [0xF5ADE7B], tail word 0x6874 at
+0x10, NUL byte at +0x12.
0xbb7eda6  mov [rbp+0x1E0],rdi
0xbb7edad  mov qword ptr [rbp+0x1F0],0x12
0xbb7edb8  mov qword ptr [rbp+0x1F8],0x1F
0xbb7edc3  movups xmm0,[0xF5ADE7B]
0xbb7edca  movups [rdi],xmm0
0xbb7edcd  mov word ptr [rdi+0x10],0x6874
0xbb7edd3  mov byte ptr [rdi+0x12],0

0xbb7edd7..0xbb7ee17: string2 zeroed by two 16-byte stores covering
[rbp+0x200]..[rbp+0x21F], capacity preset 0xF at [rbp+0x220], field at
[rbp+0x228] zeroed, then sub_9d6d0(&string2, 0x12, unused, literal) with
the literal loaded from [0xF52CF20]. The callee at 0x9d6d0 never reads R8.
0xbb7edd7  lea rcx,[rbp+0x208]
0xbb7ede1  movaps [rbp+0x210],xmm0
0xbb7ede8  movaps [rbp+0x200],xmm0
0xbb7edef  mov qword ptr [rbp+0x220],0xF
0xbb7edfa  mov qword ptr [rbp+0x228],0
0xbb7ee05  lea r9,[0xF52CF20]
0xbb7ee0c  mov edx,0x12
0xbb7ee11  call 0x9D6D0

0xbb7ee17..0xbb7ee5b: hash qword stored at [rbp+0x200], then
sub_bc0fd00(a0, out+0xA8, &hash, &string1, &obj1c8, a6).
0xbb7ee17  mov rax,[rbp+0x2A0]
0xbb7ee1e  lea rdx,[rbp+0x68]
0xbb7ee22  mov rcx,0x2D9D2EAC17667206
0xbb7ee2c  mov [rbp+0x200],rcx
0xbb7ee55  call 0xBC0FD00

0xbb7ee5b..0xbb7ee9c: conditional string2 heap free. Skipped when the
capacity field at [rbp+0x220] is below 0x10. Small path frees
(pointer, capacity+1). Large path reads the header value at pointer-8
(never dereferenced), requires (pointer-8)-header < 0x20 (else the fail
path at 0xbb7eece), and frees (header, capacity+0x28).
0xbb7ee5b  mov rax,[rbp+0x220]
0xbb7ee62  cmp rax,0x10
0xbb7ee66  jb short 0xBB7EE9C
0xbb7ee68  mov rcx,[rbp+0x208]
0xbb7ee6f  lea rdx,[rax+1]
0xbb7ee73  cmp rdx,0x1000
0xbb7ee7a  jb short 0xBB7EE97
0xbb7ee7c  mov r8,[rcx-8]
0xbb7ee80  add rcx,0xFFFFFFFFFFFFFFF8
0xbb7ee84  sub rcx,r8
0xbb7ee87  cmp rcx,0x20
0xbb7ee8b  jae short 0xBB7EECE
0xbb7ee8d  add rax,0x28
0xbb7ee97  call 0xE935700

0xbb7ee9c..0xbb7eebe: free the string1 heap block (size 0x20), release the
output object, epilogue, return void.
0xbb7ee9c  mov edx,0x20
0xbb7eea1  mov rcx,rdi
0xbb7eea4  call 0xE935700
0xbb7eea9  lea rcx,[rbp-0x40]
0xbb7eead  call 0x5669AE0
0xbb7eeb3  add rsp,0x2D0
0xbb7eebd  ret

0xbb7eebe..0xbb7eece: allocation failure path; handler called with 0x20,
then control rejoins string1 setup at 0xbb7eda6.
0xbb7eebe  mov ecx,0x20
0xbb7eec3  call 0x9BC830
0xbb7eec9  jmp 0xBB7EDA6

0xbb7eece..0xbb7eee8: corrupt-block fail path; five zero arguments (the
fifth stored at [rsp+0x20]), noreturn call, int3.
0xbb7eece  mov qword ptr [rsp+0x20],0
0xbb7eed7  xor ecx,ecx
0xbb7eee1  call qword ptr [0xF9A8C78]
0xbb7eee7  int3
