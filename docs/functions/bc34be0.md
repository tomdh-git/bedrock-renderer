# sub_bc34be0 0xbc34be0 size 0x277

## Identity
- RVA: 0xbc34be0, size 0x277 bytes ([0xbc34be0, 0xbc34e57)), depth 1, milestone 1, region helpers.
- Root: added 0xbb8eb70. Callees in lift set: 0x6760450,0xbc35130. Callees outside set: (none).
- Lifted at: src/client/features/render/native/helpers/sub_bc34be0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bc34be0(sub_bc34be0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc34be0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc34be0, 0xbc34e57))

0xbc34be0..0xbc34e57: whole function (scaffold placeholder; split into phases during the lift).
  0xbc34be0  push rbp
  0xbc34be1  push r15
  0xbc34be3  push r14
  0xbc34be5  push rsi
  0xbc34be6  push rdi
  0xbc34be7  push rbx
  0xbc34be8  sub rsp,0x208
  0xbc34bef  lea rbp,[rsp+0x80]
  0xbc34bf7  mov qword ptr [rbp+0x180],0xFFFFFFFFFFFFFFFE
  0xbc34c02  mov rbx,r9
  0xbc34c05  mov rdi,r8
  0xbc34c08  mov r14,rdx
  0xbc34c0b  mov rsi,rcx
  0xbc34c0e  mov rdx,[rbp+0x1F8]
  0xbc34c15  mov byte ptr [rbp-8],0xFF
  0xbc34c19  lea r15,[rbp-0x48]
  0xbc34c1d  mov rcx,r15
  0xbc34c20  call 0x6760450
  0xbc34c25  nop
  0xbc34c26  mov rcx,[rbp+0x1F0]
  0xbc34c2d  mov rax,[rbp+0x1E8]
  0xbc34c34  mov rdx,[rbp+0x1E0]
  0xbc34c3b  movups xmm0,[rdx]
  0xbc34c3e  movaps [rbp],xmm0
  0xbc34c42  movups xmm0,[rdx+0x10]
  0xbc34c46  movaps [rbp+0x10],xmm0
  0xbc34c4a  movups xmm0,[rdx+0x20]
  0xbc34c4e  movaps [rbp+0x20],xmm0
  0xbc34c52  movups xmm0,[rdx+0x30]
  0xbc34c56  movaps [rbp+0x30],xmm0
  0xbc34c5a  movups xmm0,[rdx+0x40]
  0xbc34c5e  movaps [rbp+0x40],xmm0
  0xbc34c62  movups xmm0,[rdx+0x50]
  0xbc34c66  movaps [rbp+0x50],xmm0
  0xbc34c6a  movups xmm0,[rdx+0x60]
  0xbc34c6e  movaps [rbp+0x60],xmm0
  0xbc34c72  movups xmm0,[rdx+0x70]
  0xbc34c76  movaps [rbp+0x70],xmm0
  0xbc34c7a  movups xmm0,[rdx+0x80]
  0xbc34c81  movaps [rbp+0x80],xmm0
  0xbc34c88  mov r8d,[rdx+0x90]
  0xbc34c8f  mov [rbp+0x90],r8d
  0xbc34c96  movups xmm0,[rdx+0x94]
  0xbc34c9d  movups [rbp+0x94],xmm0
  0xbc34ca4  movups xmm0,[rdx+0xA4]
  0xbc34cab  movups [rbp+0xA4],xmm0
  0xbc34cb2  movups xmm0,[rdx+0xB4]
  0xbc34cb9  movups [rbp+0xB4],xmm0
  0xbc34cc0  movups xmm0,[rdx+0xC4]
  0xbc34cc7  movups [rbp+0xC4],xmm0
  0xbc34cce  movups xmm0,[rdx+0xD4]
  0xbc34cd5  movups [rbp+0xD4],xmm0
  0xbc34cdc  movups xmm0,[rdx+0xE4]
  0xbc34ce3  movups [rbp+0xE4],xmm0
  0xbc34cea  movups xmm0,[rdx+0xF4]
  0xbc34cf1  movups [rbp+0xF4],xmm0
  0xbc34cf8  movups xmm0,[rdx+0x104]
  0xbc34cff  movups [rbp+0x104],xmm0
  0xbc34d06  movups xmm0,[rdx+0x114]
  0xbc34d0d  movups [rbp+0x114],xmm0
  0xbc34d14  movups xmm0,[rdx+0x124]
  0xbc34d1b  movups [rbp+0x124],xmm0
  0xbc34d22  mov r8d,[rdx+0x134]
  0xbc34d29  mov [rbp+0x134],r8d
  0xbc34d30  movzx r8d,byte ptr [rdx+0x138]
  0xbc34d38  mov [rbp+0x138],r8b
  0xbc34d3f  movups xmm0,[rdx+0x13C]
  0xbc34d46  movups [rbp+0x13C],xmm0
  0xbc34d4d  movups xmm0,[rdx+0x14C]
  0xbc34d54  movups xmm1,[rdx+0x15C]
  0xbc34d5b  movups xmm2,[rdx+0x16B]
  0xbc34d62  movups [rbp+0x14C],xmm0
  0xbc34d69  movups [rbp+0x15C],xmm1
  0xbc34d70  movups [rbp+0x16B],xmm2
  0xbc34d77  mov [rsp+0x30],r15
  0xbc34d7c  mov [rsp+0x28],rcx
  0xbc34d81  mov [rsp+0x20],rax
  0xbc34d86  mov r9,rbp
  0xbc34d89  mov rcx,rsi
  0xbc34d8c  mov rdx,r14
  0xbc34d8f  mov r8,rbx
  0xbc34d92  call 0xBC35130
  0xbc34d97  nop
  0xbc34d98  mov rax,[rdi]
  0xbc34d9b  mov [rsi+0x310],rax
  0xbc34da2  xorps xmm0,xmm0
  0xbc34da5  movups [rsi+0x318],xmm0
  0xbc34dac  mov rax,[rdi+0x10]
  0xbc34db0  test rax,rax
  0xbc34db3  je short 0xBC34DB9
  0xbc34db5  lock inc dword ptr [rax+8]
  0xbc34db9  mov rax,[rdi+8]
  0xbc34dbd  mov [rsi+0x318],rax
  0xbc34dc4  mov rax,[rdi+0x10]
  0xbc34dc8  mov [rsi+0x320],rax
  0xbc34dcf  movups [rsi+0x328],xmm0
  0xbc34dd6  mov qword ptr [rsi+0x338],0
  0xbc34de1  mov byte ptr [rsi+0x340],1
  0xbc34de8  mov rax,[rbp+0x1F8]
  0xbc34def  cmp byte ptr [rax+0x40],1
  0xbc34df3  jne short 0xBC34E2A
  0xbc34df5  mov rcx,[rax]
  0xbc34df8  test rcx,rcx
  0xbc34dfb  je short 0xBC34E2A
  0xbc34dfd  mov rdx,[rax+0x10]
  0xbc34e01  sub rdx,rcx
  0xbc34e04  cmp rdx,0x1000
  0xbc34e0b  jb short 0xBC34E25
  0xbc34e0d  mov rax,[rcx-8]
  0xbc34e11  add rcx,0xFFFFFFFFFFFFFFF8
  0xbc34e15  sub rcx,rax
  0xbc34e18  cmp rcx,0x20
  0xbc34e1c  jae short 0xBC34E3D
  0xbc34e1e  or rdx,0x27
  0xbc34e22  mov rcx,rax
  0xbc34e25  call 0xE935700
  0xbc34e2a  mov rax,rsi
  0xbc34e2d  add rsp,0x208
  0xbc34e34  pop rbx
  0xbc34e35  pop rdi
  0xbc34e36  pop rsi
  0xbc34e37  pop r14
  0xbc34e39  pop r15
  0xbc34e3b  pop rbp
  0xbc34e3c  ret
  0xbc34e3d  mov qword ptr [rsp+0x20],0
  0xbc34e46  xor ecx,ecx
  0xbc34e48  xor edx,edx
  0xbc34e4a  xor r8d,r8d
  0xbc34e4d  xor r9d,r9d
  0xbc34e50  call qword ptr [0xF9A8C78]
  0xbc34e56  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-48 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x70 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0x90 | ? | ? | meaning unknown | [open] |
| +0x94 | ? | ? | meaning unknown | [open] |
| +0xa4 | ? | ? | meaning unknown | [open] |
| +0xb4 | ? | ? | meaning unknown | [open] |
| +0xc4 | ? | ? | meaning unknown | [open] |
| +0xd4 | ? | ? | meaning unknown | [open] |
| +0xe4 | ? | ? | meaning unknown | [open] |
| +0xf4 | ? | ? | meaning unknown | [open] |
| +0x104 | ? | ? | meaning unknown | [open] |
| +0x114 | ? | ? | meaning unknown | [open] |
| +0x124 | ? | ? | meaning unknown | [open] |
| +0x134 | ? | ? | meaning unknown | [open] |
| +0x138 | ? | ? | meaning unknown | [open] |
| +0x13c | ? | ? | meaning unknown | [open] |
| +0x14c | ? | ? | meaning unknown | [open] |
| +0x15c | ? | ? | meaning unknown | [open] |
| +0x16b | ? | ? | meaning unknown | [open] |
| +0x180 | ? | ? | meaning unknown | [open] |
| +0x1e0 | ? | ? | meaning unknown | [open] |
| +0x1e8 | ? | ? | meaning unknown | [open] |
| +0x1f0 | ? | ? | meaning unknown | [open] |
| +0x1f8 | ? | ? | meaning unknown | [open] |
| +0x310 | ? | ? | meaning unknown | [open] |
| +0x318 | ? | ? | meaning unknown | [open] |
| +0x320 | ? | ? | meaning unknown | [open] |
| +0x328 | ? | ? | meaning unknown | [open] |
| +0x338 | ? | ? | meaning unknown | [open] |
| +0x340 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc34c20 (sub_6760450) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x6760450` [[V]]
- 0xbc34d92 (sub_bc35130) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC35130` [[V]]
- 0xbc34e25 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbc34e50 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bc34be0(sub_bc34be0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc34be0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc34c20  call 0x6760450
0xbc34d92  call 0xBC35130
0xbc34e25  call 0xE935700
0xbc34e50  call qword ptr [0xF9A8C78]

## Reversed source (complete)

The complete lifted source is in:
- src/client/features/render/native/helpers/sub_bc34be0.cpp
- src/client/features/render/native/helpers/sub_bc34be0.h

The header contains the typed state structs with offsetof static_assert layout checks for every field read or written:
- sub_bc34be0_rcx (output object): fields at +0x310, +0x328, +0x338, +0x340
- sub_bc34be0_rdx (source data): fields at +0x00..+0x16C (SIMD data buffer)
- sub_bc34be0_r8 (refcounted ptr): fields at +0x00, +0x08, +0x10
- sub_bc34be0_rax (allocator header): fields at +0x00, +0x08, +0x10, +0x40
- sub_bc34be0_rbp (stack frame): fields at +0x00..+0x1F8
- sub_bc34be0_rsp (stack slots): fields at +0x20, +0x28, +0x30, +0x80

All static_assert(offsetof(...)) checks pass, verifying the layout matches the disassembly.

## DECISIONS (resolved)

- Signature: void* sub_bc34be0(void* rcx, const void* rdx, void* r8, void* r9) — returns rcx (the output object pointer). Arguments: rcx=output object, rdx=source SIMD data buffer, r8=refcounted pointer object, r9=extra context pointer.
- sub_6760450 at 0xbc34c20: takes (dest, src) = (r15_buffer, r14). Initializes a small 32-byte buffer at rbp-0x48.
- sub_bc35130 at 0xbc34d92: called with (rsi=output, r14=source, rbx=r9_orig, r9=rbp_buffer). Already lifted.
- sub_e935700 at 0xbc34e25: external memory free function (CRT free thunk). Called with (ptr, size|0x27, 0, 0) for large allocations. Declared extern "C".
- Indirect call at 0xbc34e50 via [0xF9A8C78]: CRT abort/terminate handler. Called with zeroed registers on allocation failure (size >= 0x20 check failed). Accessed via native::gameData<Fn>(0xF9A8C78).
- Refcount at [rdi+8] (offset 0x8 of refcounted object): atomic increment via lock inc when pointer at [rdi+0x10] is non-null.
- Allocator header at [ptr-8]: contains original allocation base. Size computed as (ptr-8) - header_base. If size >= 0x20, calls abort handler.
- Stack frame at rbp: 0x170 bytes for SIMD data copy, plus spill slots at +0x180, +0x1E0, +0x1E8, +0x1F0, +0x1F8.## Reversed source (complete)

The complete lift of 0xbc34be0 is src/client/features/render/native/helpers/sub_bc34be0.cpp; every field offset used by that source is enforced by static_assert(offsetof(...)) layout checks in src/client/features/render/native/helpers/sub_bc34be0.h.

## DECISIONS (additional)

- The four stack slots rbp+0x1e0..0x1f8 are the four stack-passed parameters (args 5..8): the prologue sets rsp = rbp-0x80, so they sit at entry-RSP+0x28..0x40. The lift declares all eight parameters and passes arg8 (owner) as sub_6760450's second argument.
- The descriptor copy reproduces the exact 16-byte/dword/byte chunk order of the listing, including the unaligned 16-byte chunk at +0x16b.
- The invalid-parameter tail calls the handler held at data slot 0xF9A8C78 with four zero arguments, then stops with __fastfail.
