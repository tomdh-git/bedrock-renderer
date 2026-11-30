# sub_c27fcc0 0xc27fcc0 size 0x34b

## Identity
- RVA: 0xc27fcc0, size 0x34b bytes ([0xc27fcc0, 0xc28000b)), depth 3, milestone 3, region helpers.
- Root: Frame renderer lambda. Callees in lift set: (none). Callees outside set: 0x75740,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_c27fcc0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_c27fcc0(sub_c27fcc0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xc27fcc0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xc27fcc0, 0xc28000b))

0xc27fcc0..0xc28000b: whole function (scaffold placeholder; split into phases during the lift).
  0xc27fcc0  push r15
  0xc27fcc2  push r14
  0xc27fcc4  push r13
  0xc27fcc6  push r12
  0xc27fcc8  push rsi
  0xc27fcc9  push rdi
  0xc27fcca  push rbx
  0xc27fccb  sub rsp,0x30
  0xc27fccf  mov rsi,rcx
  0xc27fcd2  mov r13,[rcx]
  0xc27fcd5  mov r12,[rcx+8]
  0xc27fcd9  sub r12,r13
  0xc27fcdc  sar r12,5
  0xc27fce0  inc r12
  0xc27fce3  mov r9,[rcx+0x10]
  0xc27fce7  sub r9,r13
  0xc27fcea  sar r9,5
  0xc27fcee  mov rax,r9
  0xc27fcf1  shr rax,1
  0xc27fcf4  mov rcx,0x7FFFFFFFFFFFFFF
  0xc27fcfe  mov r10,rcx
  0xc27fd01  sub r10,rax
  0xc27fd04  add rax,r9
  0xc27fd07  cmp rax,r12
  0xc27fd0a  cmovbe rax,r12
  0xc27fd0e  cmp r9,r10
  0xc27fd11  cmova rax,rcx
  0xc27fd15  mov r14,rdx
  0xc27fd18  mov rdx,rax
  0xc27fd1b  shr rdx,0x3B
  0xc27fd1f  jne 0xC27FFEC
  0xc27fd25  mov r15,r8
  0xc27fd28  mov rdi,rax
  0xc27fd2b  shl rdi,5
  0xc27fd2f  test rax,rax
  0xc27fd32  je short 0xC27FDA1
  0xc27fd34  cmp rax,0x80
  0xc27fd3a  jb short 0xC27FD7A
  0xc27fd3c  cmp rax,rcx
  0xc27fd3f  je 0xC27FFEC
  0xc27fd45  lea rbx,[rdi+0x27]
  0xc27fd49  mov rcx,[0x1233E1A8]
  0xc27fd50  mov rax,[rcx]
  0xc27fd53  mov rax,[rax+8]
  0xc27fd57  mov rdx,rbx
  0xc27fd5a  call qword ptr [0xF99FFA0]
  0xc27fd60  test rax,rax
  0xc27fd63  je 0xC27FFD9
  0xc27fd69  mov rbx,rax
  0xc27fd6c  add rbx,0x27
  0xc27fd70  and rbx,0xFFFFFFFFFFFFFFE0
  0xc27fd74  mov [rbx-8],rax
  0xc27fd78  jmp short 0xC27FDA3
  0xc27fd7a  mov rcx,[0x1233E1A8]
  0xc27fd81  mov rax,[rcx]
  0xc27fd84  mov rax,[rax+8]
  0xc27fd88  mov rdx,rdi
  0xc27fd8b  call qword ptr [0xF99FFA0]
  0xc27fd91  mov rbx,rax
  0xc27fd94  test rax,rax
  0xc27fd97  jne short 0xC27FDA3
  0xc27fd99  mov rcx,rdi
  0xc27fd9c  call 0x9BC830
  0xc27fda1  xor ebx,ebx
  0xc27fda3  mov rax,r14
  0xc27fda6  sub rax,r13
  0xc27fda9  lea rcx,[rbx+rax]
  0xc27fdad  mov rdx,[r15]
  0xc27fdb0  mov [rbx+rax],rdx
  0xc27fdb4  xorps xmm0,xmm0
  0xc27fdb7  movups [rbx+rax+8],xmm0
  0xc27fdbc  mov rdx,[r15+0x10]
  0xc27fdc0  test rdx,rdx
  0xc27fdc3  je short 0xC27FDC9
  0xc27fdc5  lock inc dword ptr [rdx+8]
  0xc27fdc9  mov rdx,[r15+8]
  0xc27fdcd  mov [rcx+8],rdx
  0xc27fdd1  mov rdx,[r15+0x10]
  0xc27fdd5  mov [rcx+0x10],rdx
  0xc27fdd9  movzx edx,byte ptr [r15+0x18]
  0xc27fdde  mov [rcx+0x18],dl
  0xc27fde1  mov r15,[rsi]
  0xc27fde4  mov rcx,[rsi+8]
  0xc27fde8  cmp r14,rcx
  0xc27fdeb  je 0xC27FEBB
  0xc27fdf1  cmp r15,r14
  0xc27fdf4  je short 0xC27FE4F
  0xc27fdf6  xor ecx,ecx
  0xc27fdf8  jmp short 0xC27FE2E
  0xc27fdfa  nop [rax+rax]
  0xc27fe00  lea rdx,[r15+rcx]
  0xc27fe04  lea r8,[rbx+rcx]
  0xc27fe08  mov r9,[rdx+8]
  0xc27fe0c  mov [r8+8],r9
  0xc27fe10  mov r9,[rdx+0x10]
  0xc27fe14  mov [r8+0x10],r9
  0xc27fe18  movzx r9d,byte ptr [rdx+0x18]
  0xc27fe1d  mov [r8+0x18],r9b
  0xc27fe21  add rcx,0x20
  0xc27fe25  add rdx,0x20
  0xc27fe29  cmp rdx,r14
  0xc27fe2c  je short 0xC27FE4B
  0xc27fe2e  mov rdx,[r15+rcx]
  0xc27fe32  mov [rbx+rcx],rdx
  0xc27fe36  movups [rbx+rcx+8],xmm0
  0xc27fe3b  mov rdx,[r15+rcx+0x10]
  0xc27fe40  test rdx,rdx
  0xc27fe43  je short 0xC27FE00
  0xc27fe45  lock inc dword ptr [rdx+8]
  0xc27fe49  jmp short 0xC27FE00
  0xc27fe4b  mov rcx,[rsi+8]
  0xc27fe4f  cmp r14,rcx
  0xc27fe52  je 0xC27FF1B
  0xc27fe58  add rax,rbx
  0xc27fe5b  add rax,0x38
  0xc27fe5f  xor edx,edx
  0xc27fe61  xorps xmm0,xmm0
  0xc27fe64  jmp short 0xC27FE9C
  0xc27fe66  nop [rax+rax]
  0xc27fe70  lea r8,[r14+rdx]
  0xc27fe74  mov r9,[r8+8]
  0xc27fe78  mov [rax+rdx-0x10],r9
  0xc27fe7d  mov r9,[r8+0x10]
  0xc27fe81  mov [rax+rdx-8],r9
  0xc27fe86  movzx r9d,byte ptr [r8+0x18]
  0xc27fe8b  mov [rax+rdx],r9b
  0xc27fe8f  add rdx,0x20
  0xc27fe93  add r8,0x20
  0xc27fe97  cmp r8,rcx
  0xc27fe9a  je short 0xC27FF1B
  0xc27fe9c  mov r8,[r14+rdx]
  0xc27fea0  mov [rax+rdx-0x18],r8
  0xc27fea5  movups [rax+rdx-0x10],xmm0
  0xc27feaa  mov r8,[r14+rdx+0x10]
  0xc27feaf  test r8,r8
  0xc27feb2  je short 0xC27FE70
  0xc27feb4  lock inc dword ptr [r8+8]
  0xc27feb9  jmp short 0xC27FE70
  0xc27febb  cmp r15,r14
  0xc27febe  je short 0xC27FF1E
  0xc27fec0  xor eax,eax
  0xc27fec2  jmp short 0xC27FEFE
  0xc27fec4  nop [rax+rax]
  0xc27fed0  lea rcx,[r15+rax]
  0xc27fed4  lea rdx,[rbx+rax]
  0xc27fed8  mov r8,[rcx+8]
  0xc27fedc  mov [rdx+8],r8
  0xc27fee0  mov r8,[rcx+0x10]
  0xc27fee4  mov [rdx+0x10],r8
  0xc27fee8  movzx r8d,byte ptr [rcx+0x18]
  0xc27feed  mov [rdx+0x18],r8b
  0xc27fef1  add rax,0x20
  0xc27fef5  add rcx,0x20
  0xc27fef9  cmp rcx,r14
  0xc27fefc  je short 0xC27FF1B
  0xc27fefe  mov rcx,[r15+rax]
  0xc27ff02  mov [rbx+rax],rcx
  0xc27ff06  movups [rbx+rax+8],xmm0
  0xc27ff0b  mov rcx,[r15+rax+0x10]
  0xc27ff10  test rcx,rcx
  0xc27ff13  je short 0xC27FED0
  0xc27ff15  lock inc dword ptr [rcx+8]
  0xc27ff19  jmp short 0xC27FED0
  0xc27ff1b  mov r15,[rsi]
  0xc27ff1e  test r15,r15
  0xc27ff21  je 0xC27FFB4
  0xc27ff27  mov r13,[rsi+8]
  0xc27ff2b  cmp r15,r13
  0xc27ff2e  jne short 0xC27FF49
  0xc27ff30  jmp short 0xC27FF84
  0xc27ff32  nop [rax+rax]
  0xc27ff40  add r15,0x20
  0xc27ff44  cmp r15,r13
  0xc27ff47  je short 0xC27FF81
  0xc27ff49  mov r14,[r15+0x10]
  0xc27ff4d  test r14,r14
  0xc27ff50  je short 0xC27FF40
  0xc27ff52  lock dec dword ptr [r14+8]
  0xc27ff57  jne short 0xC27FF40
  0xc27ff59  mov rax,[r14]
  0xc27ff5c  mov rax,[rax]
  0xc27ff5f  mov rcx,r14
  0xc27ff62  call qword ptr [0xF99FFA0]
  0xc27ff68  lock dec dword ptr [r14+0xC]
  0xc27ff6d  jne short 0xC27FF40
  0xc27ff6f  mov rax,[r14]
  0xc27ff72  mov rax,[rax+8]
  0xc27ff76  mov rcx,r14
  0xc27ff79  call qword ptr [0xF99FFA0]
  0xc27ff7f  jmp short 0xC27FF40
  0xc27ff81  mov r15,[rsi]
  0xc27ff84  mov rdx,[rsi+0x10]
  0xc27ff88  sub rdx,r15
  0xc27ff8b  cmp rdx,0x1000
  0xc27ff92  jb short 0xC27FFAC
  0xc27ff94  mov rax,[r15-8]
  0xc27ff98  add r15,0xFFFFFFFFFFFFFFF8
  0xc27ff9c  sub r15,rax
  0xc27ff9f  cmp r15,0x20
  0xc27ffa3  jae short 0xC27FFF1
  0xc27ffa5  add rdx,0x27
  0xc27ffa9  mov r15,rax
  0xc27ffac  mov rcx,r15
  0xc27ffaf  call 0xE935700
  0xc27ffb4  mov [rsi],rbx
  0xc27ffb7  shl r12,5
  0xc27ffbb  add r12,rbx
  0xc27ffbe  mov [rsi+8],r12
  0xc27ffc2  add rdi,rbx
  0xc27ffc5  mov [rsi+0x10],rdi
  0xc27ffc9  add rsp,0x30
  0xc27ffcd  pop rbx
  0xc27ffce  pop rdi
  0xc27ffcf  pop rsi
  0xc27ffd0  pop r12
  0xc27ffd2  pop r13
  0xc27ffd4  pop r14
  0xc27ffd6  pop r15
  0xc27ffd8  ret
  0xc27ffd9  mov rcx,rbx
  0xc27ffdc  mov rbx,rax
  0xc27ffdf  call 0x9BC830
  0xc27ffe4  mov rax,rbx
  0xc27ffe7  jmp 0xC27FD69
  0xc27ffec  call 0x75740
  0xc27fff1  mov qword ptr [rsp+0x20],0
  0xc27fffa  xor ecx,ecx
  0xc27fffc  xor edx,edx
  0xc27fffe  xor r8d,r8d
  0xc280001  xor r9d,r9d
  0xc280004  call qword ptr [0xF9A8C78]
  0xc28000a  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x27 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xc27fd5a (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc27fd8b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc27fd9c (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xc27ff62 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc27ff79 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xc27ffaf (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xc27ffdf (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xc27ffec (sub_75740) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75740` [[V]]
- 0xc280004 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_c27fcc0(sub_c27fcc0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xc27fcc0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xc27fd5a  call qword ptr [0xF99FFA0]
0xc27fd8b  call qword ptr [0xF99FFA0]
0xc27fd9c  call 0x9BC830
0xc27ff62  call qword ptr [0xF99FFA0]
0xc27ff79  call qword ptr [0xF99FFA0]
0xc27ffaf  call 0xE935700
0xc27ffdf  call 0x9BC830
0xc27ffec  call 0x75740
0xc280004  call qword ptr [0xF9A8C78]

## Reversed source (complete)
- Element size is 0x20 bytes (sar/shl by 5), not 0x28 like the sibling sub_c27f940. Element = {void* f0; void* f8; void* f10 (refcounted); uint8_t f18}.
- Algorithm: vector insert-at-position with reallocation. new_count = (end-begin)/32 + 1; new_cap = max(old_cap*3/2, new_count) clamped to 0x7FFFFFFFFFFFFFF; overflow if new_cap>>59 != 0 -> sub_75740 (noreturn) then FailFn [0xF9A8C78].
- Allocation via allocator object at [0x1233E1A8]: alloc_fn = (*(void**)allocator)[1]; call alloc_fn(allocator, size). Small path (new_cap < 0x80) size = new_cap*32, buffer = raw. Large path size = new_cap*32 + 0x27, buffer = (raw+0x27)&~0x1F, stash raw at [buffer-8]. Alloc failure -> sub_9bc830 (noreturn).
- Insert: copy_element(insert_dst=buffer+(position-begin), value). Then copy [begin,position) to buffer, copy [position,end) to insert_dst+0x20. copy_element does f0, zero f8/f10, refcount_inc(src->f10) if non-null, then f8/f10/f18.
- Destroy old [begin,end): per element refcount_dec strong at +8; when zero call vtable[0](obj), weak dec at +0xC; when zero call vtable[1](obj). Free old buffer: if (cap-begin) >= 0x1000 use real_ptr=[begin-8] (delta=(begin-8)-real_ptr must be < 0x20 else FailFn), else free begin; sub_e935700(free_base).
- Commit: begin=buffer, end=buffer+new_count*32, cap=buffer+new_cap*32. Return type void (ret at 0xc27ffd8 does not define RAX).
- Callees: sub_e935700 (lift set), sub_9bc830 / sub_75740 (boundary, noreturn), indirect [0xF99FFA0] (vtable slots / alloc fn in RAX), [0xF9A8C78] (invalid-parameter handler). No unresolved calls.
