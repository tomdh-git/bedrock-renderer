# registerPass (frame graph) 0xbc37ca0 size 0x2d7

## Identity
- RVA: 0xbc37ca0, size 0x2d7 bytes ([0xbc37ca0, 0xbc37f77)), depth 2, milestone 1, region helpers.
- Root: added 0xbbbd3d0. Callees in lift set: 0x568c420,0x5693a80,0xbc03e70,0xbc04620. Callees outside set: 0x9d6d0,0x2679a0,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_bc37ca0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t registerPass (frame graph)(sub_bc37ca0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbc37ca0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbc37ca0, 0xbc37f77))

0xbc37ca0..0xbc37f77: whole function (scaffold placeholder; split into phases during the lift).
  0xbc37ca0  push rbp
  0xbc37ca1  push r15
  0xbc37ca3  push r14
  0xbc37ca5  push r13
  0xbc37ca7  push r12
  0xbc37ca9  push rsi
  0xbc37caa  push rdi
  0xbc37cab  push rbx
  0xbc37cac  sub rsp,0x58
  0xbc37cb0  lea rbp,[rsp+0x50]
  0xbc37cb5  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
  0xbc37cbd  mov rsi,rdx
  0xbc37cc0  mov r12,rcx
  0xbc37cc3  lea rdi,[rcx+8]
  0xbc37cc7  lea rbx,[rdx+0x20]
  0xbc37ccb  lea r14,[rdx+0x330]
  0xbc37cd2  cmp r8d,1
  0xbc37cd6  jne 0xBC37D7F
  0xbc37cdc  mov rcx,[0x1233E1A8]
  0xbc37ce3  mov rax,[rcx]
  0xbc37ce6  mov rax,[rax+8]
  0xbc37cea  mov edx,0x3D0
  0xbc37cef  call qword ptr [0xF99FFA0]
  0xbc37cf5  mov r15,rax
  0xbc37cf8  mov r13,rax
  0xbc37cfb  test rax,rax
  0xbc37cfe  je 0xBC37F59
  0xbc37d04  mov rax,0x100000001
  0xbc37d0e  mov [r13+8],rax
  0xbc37d12  lea rax,[0xF0E2260]
  0xbc37d19  mov [rbp-8],r13
  0xbc37d1d  mov [r13],rax
  0xbc37d21  add r15,0x10
  0xbc37d25  mov rax,[rsi+0x10]
  0xbc37d29  cmp qword ptr [rsi+0x18],0x10
  0xbc37d2e  mov rcx,rsi
  0xbc37d31  jb short 0xBC37D36
  0xbc37d33  mov rcx,[rsi]
  0xbc37d36  mov [rbp-0x28],rcx
  0xbc37d3a  mov [rbp-0x20],rax
  0xbc37d3e  lea r8,[rbp-0x28]
  0xbc37d42  mov rcx,r15
  0xbc37d45  mov rdx,r14
  0xbc37d48  mov r9,rbx
  0xbc37d4b  call 0xBC03E70
  0xbc37d50  nop
  0xbc37d51  mov [rbp-0x18],r15
  0xbc37d55  mov rax,[rbp-8]
  0xbc37d59  mov [rbp-0x10],rax
  0xbc37d5d  mov rdx,[r12+0x10]
  0xbc37d62  cmp rdx,[r12+0x18]
  0xbc37d67  jne 0xBC37E10
  0xbc37d6d  lea r8,[rbp-0x18]
  0xbc37d71  mov rcx,rdi
  0xbc37d74  call 0x2679A0
  0xbc37d79  nop
  0xbc37d7a  jmp 0xBC37F14
  0xbc37d7f  mov rcx,[0x1233E1A8]
  0xbc37d86  mov rax,[rcx]
  0xbc37d89  mov rax,[rax+8]
  0xbc37d8d  mov edx,0x3B8
  0xbc37d92  call qword ptr [0xF99FFA0]
  0xbc37d98  mov r15,rax
  0xbc37d9b  mov r13,rax
  0xbc37d9e  test rax,rax
  0xbc37da1  je 0xBC37F68
  0xbc37da7  mov rax,0x100000001
  0xbc37db1  mov [r13+8],rax
  0xbc37db5  lea rax,[0xF221610]
  0xbc37dbc  mov [rbp-8],r13
  0xbc37dc0  mov [r13],rax
  0xbc37dc4  add r15,0x10
  0xbc37dc8  mov rax,[rsi+0x10]
  0xbc37dcc  cmp qword ptr [rsi+0x18],0x10
  0xbc37dd1  mov rcx,rsi
  0xbc37dd4  jb short 0xBC37DD9
  0xbc37dd6  mov rcx,[rsi]
  0xbc37dd9  mov [rbp-0x28],rcx
  0xbc37ddd  mov [rbp-0x20],rax
  0xbc37de1  lea r8,[rbp-0x28]
  0xbc37de5  mov rcx,r15
  0xbc37de8  mov rdx,r14
  0xbc37deb  mov r9,rbx
  0xbc37dee  call 0xBC04620
  0xbc37df3  nop
  0xbc37df4  mov [rbp-0x18],r15
  0xbc37df8  mov rax,[rbp-8]
  0xbc37dfc  mov [rbp-0x10],rax
  0xbc37e00  mov rdx,[r12+0x10]
  0xbc37e05  cmp rdx,[r12+0x18]
  0xbc37e0a  je 0xBC37F07
  0xbc37e10  mov [rdx],r15
  0xbc37e13  mov [rdx+8],rax
  0xbc37e17  add qword ptr [r12+0x10],0x10
  0xbc37e1d  mov byte ptr [r12+0x60],1
  0xbc37e23  mov rax,[r12+0x10]
  0xbc37e28  mov rax,[rax-0x10]
  0xbc37e2c  mov [r12+0x58],rax
  0xbc37e31  lea rdx,[rsi+0x3C8]
  0xbc37e38  mov rcx,r12
  0xbc37e3b  mov [rbp-8],r12
  0xbc37e3f  call 0x568C420
  0xbc37e44  nop
  0xbc37e45  lea rdx,[rsi+0x3A0]
  0xbc37e4c  mov rcx,[rbp-8]
  0xbc37e50  call 0x5693A80
  0xbc37e55  nop
  0xbc37e56  lea r15,[rsi+0x370]
  0xbc37e5d  mov rax,[rbp-8]
  0xbc37e61  mov r14,[rax+0x58]
  0xbc37e65  lea rax,[r14+8]
  0xbc37e69  cmp rax,r15
  0xbc37e6c  je short 0xBC37ECD
  0xbc37e6e  mov rdi,[rsi+0x388]
  0xbc37e75  cmp qword ptr [rsi+0x390],0x10
  0xbc37e7d  jb short 0xBC37E88
  0xbc37e7f  mov rsi,[rsi+0x378]
  0xbc37e86  jmp short 0xBC37E8F
  0xbc37e88  add rsi,0x378
  0xbc37e8f  lea rbx,[r14+0x10]
  0xbc37e93  mov rax,[r14+0x28]
  0xbc37e97  cmp rdi,rax
  0xbc37e9a  jbe short 0xBC37EAD
  0xbc37e9c  mov rcx,rbx
  0xbc37e9f  mov rdx,rdi
  0xbc37ea2  mov r9,rsi
  0xbc37ea5  call 0x9D6D0
  0xbc37eaa  nop
  0xbc37eab  jmp short 0xBC37ECD
  0xbc37ead  cmp rax,0x10
  0xbc37eb1  jb short 0xBC37EB7
  0xbc37eb3  mov rbx,[r14+0x10]
  0xbc37eb7  mov [r14+0x20],rdi
  0xbc37ebb  mov rcx,rbx
  0xbc37ebe  mov rdx,rsi
  0xbc37ec1  mov r8,rdi
  0xbc37ec4  call 0xEEC6DE0
  0xbc37ec9  mov byte ptr [rbx+rdi],0
  0xbc37ecd  mov rax,[r15]
  0xbc37ed0  mov [r14+8],rax
  0xbc37ed4  mov qword ptr [r14+0x30],0
  0xbc37edc  mov rcx,[rbp-8]
  0xbc37ee0  cmp byte ptr [rcx+0x60],0
  0xbc37ee4  je short 0xBC37EEC
  0xbc37ee6  mov rax,[rcx+0x58]
  0xbc37eea  jmp short 0xBC37EEE
  0xbc37eec  xor eax,eax
  0xbc37eee  mov qword ptr [rcx+0x58],0
  0xbc37ef6  add rsp,0x58
  0xbc37efa  pop rbx
  0xbc37efb  pop rdi
  0xbc37efc  pop rsi
  0xbc37efd  pop r12
  0xbc37eff  pop r13
  0xbc37f01  pop r14
  0xbc37f03  pop r15
  0xbc37f05  pop rbp
  0xbc37f06  ret
  0xbc37f07  lea r8,[rbp-0x18]
  0xbc37f0b  mov rcx,rdi
  0xbc37f0e  call 0x2679A0
  0xbc37f13  nop
  0xbc37f14  mov rdi,[rbp-0x10]
  0xbc37f18  test rdi,rdi
  0xbc37f1b  je 0xBC37E1D
  0xbc37f21  lock dec dword ptr [rdi+8]
  0xbc37f25  jne 0xBC37E1D
  0xbc37f2b  mov rax,[rdi]
  0xbc37f2e  mov rax,[rax]
  0xbc37f31  mov rcx,rdi
  0xbc37f34  call qword ptr [0xF99FFA0]
  0xbc37f3a  lock dec dword ptr [rdi+0xC]
  0xbc37f3e  jne 0xBC37E1D
  0xbc37f44  mov rax,[rdi]
  0xbc37f47  mov rax,[rax+8]
  0xbc37f4b  mov rcx,rdi
  0xbc37f4e  call qword ptr [0xF99FFA0]
  0xbc37f54  jmp 0xBC37E1D
  0xbc37f59  mov ecx,0x3D0
  0xbc37f5e  call 0x9BC830
  0xbc37f63  jmp 0xBC37D04
  0xbc37f68  mov ecx,0x3B8
  0xbc37f6d  call 0x9BC830
  0xbc37f72  jmp 0xBC37DA7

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
| +0xc | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x58 | ? | ? | meaning unknown | [open] |
| +0x60 | ? | ? | meaning unknown | [open] |
| +0x330 | ? | ? | meaning unknown | [open] |
| +0x370 | ? | ? | meaning unknown | [open] |
| +0x378 | ? | ? | meaning unknown | [open] |
| +0x388 | ? | ? | meaning unknown | [open] |
| +0x390 | ? | ? | meaning unknown | [open] |
| +0x3a0 | ? | ? | meaning unknown | [open] |
| +0x3c8 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbc37cef (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc37d4b (sub_bc03e70) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC03E70` [[V]]
- 0xbc37d74 (sub_2679a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x2679A0` [[V]]
- 0xbc37d92 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc37dee (sub_bc04620) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBC04620` [[V]]
- 0xbc37e3f (sub_568c420) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x568C420` [[V]]
- 0xbc37e50 (sub_5693a80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x5693A80` [[V]]
- 0xbc37ea5 (sub_9d6d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9D6D0` [[V]]
- 0xbc37ec4 (sub_eec6de0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6DE0` [[V]]
- 0xbc37f0e (sub_2679a0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x2679A0` [[V]]
- 0xbc37f34 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc37f4e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbc37f5e (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xbc37f6d (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_registerPass (frame graph)(sub_bc37ca0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbc37ca0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbc37cef  call qword ptr [0xF99FFA0]
0xbc37d4b  call 0xBC03E70
0xbc37d74  call 0x2679A0
0xbc37d92  call qword ptr [0xF99FFA0]
0xbc37dee  call 0xBC04620
0xbc37e3f  call 0x568C420
0xbc37e50  call 0x5693A80
0xbc37ea5  call 0x9D6D0
0xbc37ec4  call 0xEEC6DE0
0xbc37f0e  call 0x2679A0
0xbc37f34  call qword ptr [0xF99FFA0]
0xbc37f4e  call qword ptr [0xF99FFA0]
0xbc37f5e  call 0x9BC830
0xbc37f6d  call 0x9BC830

## Reversed source (complete)

The lifted C++ source for `sub_bc37ca0` is in:
- src/client/features/render/native/helpers/sub_bc37ca0.cpp
- src/client/features/render/native/helpers/sub_bc37ca0.h

The header contains typed state structs with `offsetof` static_assert layout checks for every field read or written:
- `RegisterPassContext` (rcx base) - static_asserts for offsets 0x0, 0x8, 0x10, 0x18, 0x58, 0x60
- `FrameGraphBuilder` (rdx base) - static_asserts for offsets 0x0, 0x10, 0x18, 0x20, 0x330, 0x370, 0x378, 0x388, 0x390, 0x3a0, 0x3c8
- `PassRegistrationState` (r14 base) - static_asserts for offsets 0x0, 0x8, 0x10, 0x20, 0x28, 0x30
- `AllocatorNode` (rax base) - static_asserts for offsets 0x0, 0x8, 0x58
- `StackFrameGuard` (rbp base) - static_assert for offset 0x0
- `ScopedRefCount` (rbx base) - static_asserts for offsets 0x58, 0x60
- `RefCountedObject` (rdi base) - static_asserts for offsets 0x0, 0x8, 0xc
- `StackArgs` (rsp base) - static_assert for offset 0x50

All structs are packed (`#pragma pack(1)`) so `offsetof` matches the exact offsets observed in the disassembly. The `sizeof` static_asserts provide lower bounds based on the highest accessed offset.

Signature: `uintptr_t sub_bc37ca0(RegisterPassContext* ctx, FrameGraphBuilder* builder, uint32_t passType)` matching x64 Microsoft ABI (rcx, rdx, r8).

DECISIONS made during lift:
- The indirect calls through `0xF99FFA0` are compiler guard dispatches; the actual callees are the vtable slots loaded into RAX immediately before each call (slot 1 for allocation, slot 0/1 for deallocation).
- `passType` (r8d) == 1 selects the first allocation path (size 0x3D0, vtable 0xF0E2260); otherwise the second path (size 0x3B8, vtable 0xF221610).
- `sub_9bc830` is the allocator fallback on allocation failure (boundary=alloc).
- `sub_2679a0` increments refcount (boundary=stl).
- `sub_9d6d0` and `sub_eec6de0` are memcpy/memmove (boundary=stl).
- Return value is the last registered pass pointer (from `ctx->lastPass`) or 0 if no pass was registered.
