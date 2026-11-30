# sub_e80afc0 0xe80afc0 size 0x27d

## Identity
- RVA: 0xe80afc0, size 0x27d bytes ([0xe80afc0, 0xe80b23d)), depth 1, milestone 2, region helpers.
- Root: RendererContextD3D12 base slot 58. Callees in lift set: 0xe81a0c0. Callees outside set: 0xe951550.
- Lifted at: src/client/features/render/native/helpers/sub_e80afc0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_e80afc0(sub_e80afc0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xe80afc0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xe80afc0, 0xe80b23d))

0xe80afc0..0xe80b23d: whole function (scaffold placeholder; split into phases during the lift).
  0xe80afc0  push r14
  0xe80afc2  push rsi
  0xe80afc3  push rdi
  0xe80afc4  push rbx
  0xe80afc5  sub rsp,0x38
  0xe80afc9  mov edi,edx
  0xe80afcb  mov rsi,rcx
  0xe80afce  mov rax,[0x1230A0C0]
  0xe80afd5  xor rax,rsp
  0xe80afd8  mov [rsp+0x30],rax
  0xe80afdd  lea rbx,[rsp+0x20]
  0xe80afe2  mov r8d,4
  0xe80afe8  mov rcx,rbx
  0xe80afeb  xor edx,edx
  0xe80afed  call 0xEBCE430
  0xe80aff2  mov [rsp+0x20],edi
  0xe80aff6  mov qword ptr [rsp+0x24],2
  0xe80afff  mov rcx,[rsi+0x400]
  0xe80b006  mov rax,[rcx]
  0xe80b009  mov rax,[rax+0x68]
  0xe80b00d  mov edx,4
  0xe80b012  mov r8,rbx
  0xe80b015  mov r9d,0x10
  0xe80b01b  call qword ptr [0xF99FFA0]
  0xe80b021  test eax,eax
  0xe80b023  setns cl
  0xe80b026  mov eax,[rsp+0x2C]
  0xe80b02a  test eax,eax
  0xe80b02c  setne dl
  0xe80b02f  test cl,dl
  0xe80b031  je short 0xE80B04D
  0xe80b033  mov ecx,[rsp+0x24]
  0xe80b037  mov [0x1285DC98],ecx
  0xe80b03d  dec eax
  0xe80b03f  mov [0x1285DC9C],eax
  0xe80b045  mov r14d,1
  0xe80b04b  jmp short 0xE80B05E
  0xe80b04d  mov rax,[0x1285DC90]
  0xe80b054  mov [0x1285DC98],rax
  0xe80b05b  xor r14d,r14d
  0xe80b05e  lea rbx,[rsp+0x20]
  0xe80b063  mov r8d,4
  0xe80b069  mov rcx,rbx
  0xe80b06c  xor edx,edx
  0xe80b06e  call 0xEBCE430
  0xe80b073  mov [rsp+0x20],edi
  0xe80b077  mov qword ptr [rsp+0x24],4
  0xe80b080  mov rcx,[rsi+0x400]
  0xe80b087  mov rax,[rcx]
  0xe80b08a  mov rax,[rax+0x68]
  0xe80b08e  mov edx,4
  0xe80b093  mov r8,rbx
  0xe80b096  mov r9d,0x10
  0xe80b09c  call qword ptr [0xF99FFA0]
  0xe80b0a2  test eax,eax
  0xe80b0a4  setns cl
  0xe80b0a7  mov eax,[rsp+0x2C]
  0xe80b0ab  test eax,eax
  0xe80b0ad  setne dl
  0xe80b0b0  test cl,dl
  0xe80b0b2  je short 0xE80B0CE
  0xe80b0b4  mov ecx,[rsp+0x24]
  0xe80b0b8  mov [0x1285DCA0],ecx
  0xe80b0be  dec eax
  0xe80b0c0  mov [0x1285DCA4],eax
  0xe80b0c6  mov r14d,2
  0xe80b0cc  jmp short 0xE80B0E0
  0xe80b0ce  lea rax,[0x1285DC90]
  0xe80b0d5  mov rax,[rax+r14*8]
  0xe80b0d9  mov [0x1285DCA0],rax
  0xe80b0e0  lea rbx,[rsp+0x20]
  0xe80b0e5  mov r8d,4
  0xe80b0eb  mov rcx,rbx
  0xe80b0ee  xor edx,edx
  0xe80b0f0  call 0xEBCE430
  0xe80b0f5  mov [rsp+0x20],edi
  0xe80b0f9  mov qword ptr [rsp+0x24],8
  0xe80b102  mov rcx,[rsi+0x400]
  0xe80b109  mov rax,[rcx]
  0xe80b10c  mov rax,[rax+0x68]
  0xe80b110  mov edx,4
  0xe80b115  mov r8,rbx
  0xe80b118  mov r9d,0x10
  0xe80b11e  call qword ptr [0xF99FFA0]
  0xe80b124  test eax,eax
  0xe80b126  setns cl
  0xe80b129  mov eax,[rsp+0x2C]
  0xe80b12d  test eax,eax
  0xe80b12f  setne dl
  0xe80b132  test cl,dl
  0xe80b134  je short 0xE80B150
  0xe80b136  mov ecx,[rsp+0x24]
  0xe80b13a  mov [0x1285DCA8],ecx
  0xe80b140  dec eax
  0xe80b142  mov [0x1285DCAC],eax
  0xe80b148  mov r14d,3
  0xe80b14e  jmp short 0xE80B162
  0xe80b150  lea rax,[0x1285DC90]
  0xe80b157  mov rax,[rax+r14*8]
  0xe80b15b  mov [0x1285DCA8],rax
  0xe80b162  lea rbx,[rsp+0x20]
  0xe80b167  mov r8d,4
  0xe80b16d  mov rcx,rbx
  0xe80b170  xor edx,edx
  0xe80b172  call 0xEBCE430
  0xe80b177  mov [rsp+0x20],edi
  0xe80b17b  mov qword ptr [rsp+0x24],0x10
  0xe80b184  mov rcx,[rsi+0x400]
  0xe80b18b  mov rax,[rcx]
  0xe80b18e  mov rax,[rax+0x68]
  0xe80b192  mov edx,4
  0xe80b197  mov r8,rbx
  0xe80b19a  mov r9d,0x10
  0xe80b1a0  call qword ptr [0xF99FFA0]
  0xe80b1a6  test eax,eax
  0xe80b1a8  setns cl
  0xe80b1ab  mov eax,[rsp+0x2C]
  0xe80b1af  test eax,eax
  0xe80b1b1  setne dl
  0xe80b1b4  test cl,dl
  0xe80b1b6  je short 0xE80B1CC
  0xe80b1b8  mov ecx,[rsp+0x24]
  0xe80b1bc  mov [0x1285DCB0],ecx
  0xe80b1c2  dec eax
  0xe80b1c4  mov [0x1285DCB4],eax
  0xe80b1ca  jmp short 0xE80B1DE
  0xe80b1cc  lea rax,[0x1285DC90]
  0xe80b1d3  mov rax,[rax+r14*8]
  0xe80b1d7  mov [0x1285DCB0],rax
  0xe80b1de  mov rdi,[rsi+0x19F60]
  0xe80b1e5  mov rsi,[rsi+0x19F68]
  0xe80b1ec  cmp rdi,rsi
  0xe80b1ef  je short 0xE80B211
  0xe80b1f1  nop [rax+rax]
  0xe80b200  mov rcx,[rdi]
  0xe80b203  call 0xE81A0C0
  0xe80b208  add rdi,8
  0xe80b20c  cmp rdi,rsi
  0xe80b20f  jne short 0xE80B200
  0xe80b211  mov rax,[rsp+0x30]
  0xe80b216  xor rax,rsp
  0xe80b219  mov rcx,[0x1230A0C0]
  0xe80b220  cmp rcx,rax
  0xe80b223  jne short 0xE80B22F
  0xe80b225  add rsp,0x38
  0xe80b229  pop rbx
  0xe80b22a  pop rdi
  0xe80b22b  pop rsi
  0xe80b22c  pop r14
  0xe80b22e  ret
  0xe80b22f  mov rcx,[rsp+0x30]
  0xe80b234  xor rcx,rsp
  0xe80b237  call 0xE951550
  0xe80b23c  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x24 | ? | ? | meaning unknown | [open] |
| +0x2c | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x68 | ? | ? | meaning unknown | [open] |
| +0x400 | ? | ? | meaning unknown | [open] |
| +0x19f60 | ? | ? | meaning unknown | [open] |
| +0x19f68 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xe80afed (sub_ebce430) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE430` [[V]]
- 0xe80b01b (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80b06e (sub_ebce430) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE430` [[V]]
- 0xe80b09c (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80b0f0 (sub_ebce430) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE430` [[V]]
- 0xe80b11e (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80b172 (sub_ebce430) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEBCE430` [[V]]
- 0xe80b1a0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xe80b203 (sub_e81a0c0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE81A0C0` [[V]]
- 0xe80b237 (sub_e951550) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE951550` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_e80afc0(sub_e80afc0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xe80afc0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xe80afed  call 0xEBCE430
0xe80b01b  call qword ptr [0xF99FFA0]
0xe80b06e  call 0xEBCE430
0xe80b09c  call qword ptr [0xF99FFA0]
0xe80b0f0  call 0xEBCE430
0xe80b11e  call qword ptr [0xF99FFA0]
0xe80b172  call 0xEBCE430
0xe80b1a0  call qword ptr [0xF99FFA0]
0xe80b203  call 0xE81A0C0
0xe80b237  call 0xE951550

## Reversed source (complete)

- Signature: `uintptr_t sub_e80afc0(void* self, uint32_t iteration_value)` — rcx = RendererContextD3D12*, rdx = iteration value. Returns the stack cookie global value `native::gameData<uint64_t>(0x1230A0C0)` on success.
- Four iterations of: sub_ebce430(buffer,0,4); store iteration_value and flag (2,4,8,0x10) to stack buffer; indirect vtable slot 13 call vfn(subsystem,4,buffer,16); if result>=0 && f2c!=0: store flag to global ptr slot and f2c-1 to global val slot, set r14 = iteration index; else: store callback_array[r14] to global ptr slot.
- f2c (rsp+0x2c) is read but never written in this function; it reflects whatever the vtable call or sub_ebce430 wrote to buffer+0x0c.
- After iterations, iterates callback_array_begin..callback_array_end (8-byte stride) calling sub_e81a0c0(*entry) for each.
- Stack cookie check: mismatch calls sub_e951550 (noreturn); match returns cookie global.
- Globals: 0x1285DC90 = callback array (4x uint64_t); 0x1285DC98/9C, 0x1285DCA0/A4, 0x1285DCA8/AC, 0x1285DCB0/B4 = per-iteration ptr/val pairs.
- Indirect calls via [0xF99FFA0] are implemented as direct reinterpret_cast calls to the vtable function pointer (guard slot not called directly).
