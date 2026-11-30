# sub_aad30 0xaad30 size 0x226

## Identity
- RVA: 0xaad30, size 0x226 bytes ([0xaad30, 0xaaf56)), depth 0, milestone 7, region helpers.
- Root: added 0xaad30. Callees in lift set: (none). Callees outside set: 0x75720,0x9bc830.
- Lifted at: src/client/features/render/native/helpers/sub_aad30.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_aad30(sub_aad30_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xaad30  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xaad30, 0xaaf56))

0xaad30..0xaaf56: whole function (scaffold placeholder; split into phases during the lift).
  0xaad30  push rbp
  0xaad31  push r15
  0xaad33  push r14
  0xaad35  push r12
  0xaad37  push rsi
  0xaad38  push rdi
  0xaad39  push rbx
  0xaad3a  sub rsp,0x30
  0xaad3e  lea rbp,[rsp+0x30]
  0xaad43  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
  0xaad4b  mov rsi,rdx
  0xaad4e  mov r12,rcx
  0xaad51  xorps xmm0,xmm0
  0xaad54  movups [rcx+0x10],xmm0
  0xaad58  movups [rcx],xmm0
  0xaad5b  mov rdi,[rdx+0x10]
  0xaad5f  cmp qword ptr [rdx+0x18],0x10
  0xaad64  mov rbx,rdx
  0xaad67  jb short 0xAAD6C
  0xaad69  mov rbx,[rsi]
  0xaad6c  test rdi,rdi
  0xaad6f  js 0xAAF3D
  0xaad75  cmp rdi,0xF
  0xaad79  ja short 0xAAD96
  0xaad7b  mov [r12+0x10],rdi
  0xaad80  mov qword ptr [r12+0x18],0xF
  0xaad89  movups xmm0,[rbx]
  0xaad8c  movups [r12],xmm0
  0xaad91  jmp 0xAAE1E
  0xaad96  mov rdx,rdi
  0xaad99  or rdx,0xF
  0xaad9d  cmp rdx,0x17
  0xaada1  mov r15d,0x16
  0xaada7  cmovae r15,rdx
  0xaadab  mov rcx,[0x1233E1A8]
  0xaadb2  mov rax,[rcx]
  0xaadb5  mov rax,[rax+8]
  0xaadb9  cmp rdx,0xFFF
  0xaadc0  jb short 0xAADE9
  0xaadc2  lea r14,[r15+0x28]
  0xaadc6  mov rdx,r14
  0xaadc9  call qword ptr [0xF99FFA0]
  0xaadcf  test rax,rax
  0xaadd2  je 0xAAF12
  0xaadd8  mov rcx,rax
  0xaaddb  add rcx,0x27
  0xaaddf  and rcx,0xFFFFFFFFFFFFFFE0
  0xaade3  mov [rcx-8],rax
  0xaade7  jmp short 0xAAE02
  0xaade9  lea r14,[r15+1]
  0xaaded  mov rdx,r14
  0xaadf0  call qword ptr [0xF99FFA0]
  0xaadf6  mov rcx,rax
  0xaadf9  test rax,rax
  0xaadfc  je 0xAAF4D
  0xaae02  mov [r12],rcx
  0xaae06  mov [r12+0x10],rdi
  0xaae0b  mov [r12+0x18],r15
  0xaae10  inc rdi
  0xaae13  mov rdx,rbx
  0xaae16  mov r8,rdi
  0xaae19  call 0xEEC6EC0
  0xaae1e  xorps xmm0,xmm0
  0xaae21  movups [r12+0x30],xmm0
  0xaae27  movups [r12+0x20],xmm0
  0xaae2d  mov rdi,[rsi+0x30]
  0xaae31  cmp qword ptr [rsi+0x38],0x10
  0xaae36  jb short 0xAAE3E
  0xaae38  mov rsi,[rsi+0x20]
  0xaae3c  jmp short 0xAAE42
  0xaae3e  add rsi,0x20
  0xaae42  test rdi,rdi
  0xaae45  js 0xAAF43
  0xaae4b  cmp rdi,0xF
  0xaae4f  ja short 0xAAE6F
  0xaae51  lea rax,[r12+0x20]
  0xaae56  mov [r12+0x30],rdi
  0xaae5b  mov qword ptr [r12+0x38],0xF
  0xaae64  movups xmm0,[rsi]
  0xaae67  movups [rax],xmm0
  0xaae6a  jmp 0xAAF00
  0xaae6f  mov [rbp-0x10],r12
  0xaae73  mov rdx,rdi
  0xaae76  or rdx,0xF
  0xaae7a  cmp rdx,0x17
  0xaae7e  mov r15d,0x16
  0xaae84  cmovae r15,rdx
  0xaae88  mov rcx,[0x1233E1A8]
  0xaae8f  mov rax,[rcx]
  0xaae92  mov rax,[rax+8]
  0xaae96  cmp rdx,0xFFF
  0xaae9d  jb short 0xAAEC6
  0xaae9f  lea r14,[r15+0x28]
  0xaaea3  mov rdx,r14
  0xaaea6  call qword ptr [0xF99FFA0]
  0xaaeac  nop
  0xaaead  mov rbx,rax
  0xaaeb0  test rax,rax
  0xaaeb3  je short 0xAAF25
  0xaaeb5  mov rax,rbx
  0xaaeb8  add rbx,0x27
  0xaaebc  and rbx,0xFFFFFFFFFFFFFFE0
  0xaaec0  mov [rbx-8],rax
  0xaaec4  jmp short 0xAAEDC
  0xaaec6  lea r14,[r15+1]
  0xaaeca  mov rdx,r14
  0xaaecd  call qword ptr [0xF99FFA0]
  0xaaed3  nop
  0xaaed4  mov rbx,rax
  0xaaed7  test rax,rax
  0xaaeda  je short 0xAAF30
  0xaaedc  mov r12,[rbp-0x10]
  0xaaee0  mov [r12+0x20],rbx
  0xaaee5  mov [r12+0x30],rdi
  0xaaeea  mov [r12+0x38],r15
  0xaaeef  inc rdi
  0xaaef2  mov rcx,rbx
  0xaaef5  mov rdx,rsi
  0xaaef8  mov r8,rdi
  0xaaefb  call 0xEEC6EC0
  0xaaf00  mov rax,r12
  0xaaf03  add rsp,0x30
  0xaaf07  pop rbx
  0xaaf08  pop rdi
  0xaaf09  pop rsi
  0xaaf0a  pop r12
  0xaaf0c  pop r14
  0xaaf0e  pop r15
  0xaaf10  pop rbp
  0xaaf11  ret
  0xaaf12  mov rcx,r14
  0xaaf15  mov r14,rax
  0xaaf18  call 0x9BC830
  0xaaf1d  mov rax,r14
  0xaaf20  jmp 0xAADD8
  0xaaf25  mov rcx,r14
  0xaaf28  call 0x9BC830
  0xaaf2d  nop
  0xaaf2e  jmp short 0xAAEB5
  0xaaf30  mov rcx,r14
  0xaaf33  call 0x9BC830
  0xaaf38  nop
  0xaaf39  xor ebx,ebx
  0xaaf3b  jmp short 0xAAEDC
  0xaaf3d  call 0x75720
  0xaaf42  nop
  0xaaf43  mov [rbp-0x10],r12
  0xaaf47  call 0x75720
  0xaaf4c  nop
  0xaaf4d  mov rcx,r14
  0xaaf50  call 0x9BC830
  0xaaf55  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-10 | ? | ? | meaning unknown | [open] |
| +0x-8 | ? | ? | meaning unknown | [open] |
| +0x0 | ? | ? | meaning unknown | [open] |
| +0x1 | ? | ? | meaning unknown | [open] |
| +0x8 | ? | ? | meaning unknown | [open] |
| +0x10 | ? | ? | meaning unknown | [open] |
| +0x18 | ? | ? | meaning unknown | [open] |
| +0x20 | ? | ? | meaning unknown | [open] |
| +0x28 | ? | ? | meaning unknown | [open] |
| +0x30 | ? | ? | meaning unknown | [open] |
| +0x38 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xaadc9 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xaadf0 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xaae19 (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xaaea6 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xaaecd (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xaaefb (sub_eec6ec0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xEEC6EC0` [[V]]
- 0xaaf18 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xaaf28 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xaaf33 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]
- 0xaaf3d (sub_75720) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75720` [[V]]
- 0xaaf47 (sub_75720) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x75720` [[V]]
- 0xaaf50 (sub_9bc830) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0x9BC830` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_aad30(sub_aad30_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xaad30), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xaadc9  call qword ptr [0xF99FFA0]
0xaadf0  call qword ptr [0xF99FFA0]
0xaae19  call 0xEEC6EC0
0xaaea6  call qword ptr [0xF99FFA0]
0xaaecd  call qword ptr [0xF99FFA0]
0xaaefb  call 0xEEC6EC0
0xaaf18  call 0x9BC830
0xaaf28  call 0x9BC830
0xaaf33  call 0x9BC830
0xaaf3d  call 0x75720
0xaaf47  call 0x75720
0xaaf50  call 0x9BC830

## Reversed source (complete)
sub_aad30(void* self, const void* src) copies the source container's two SSO/heap buffers
({ptr,size,capacity} at +0x00/+0x10/+0x18 and +0x20/+0x30/+0x38) into the destination
container self, returning self. Each buffer: if capacity < 0x10 it is SSO (16-byte inline
data at the buffer's offset), otherwise it is heap data. On heap, a new allocation is made
via the allocator interface at game global 0x1233E1A8 (vtable[8], never sub_eea6040):
allocation size = (size|0xF >= 0x1000) ? capacity+0x28 : capacity+1, where capacity =
max(0x16, size|0xF). Large allocations are aligned ((raw+0x27)&~0x1F) with the raw pointer
stored 8 bytes before the aligned result. The copy is size+1 bytes (null terminator) via
sub_eec6ec0 (memcpy). Negative size calls sub_75720 (stl invalid-parameter, noreturn);
NULL allocation calls sub_9bc830(alloc size) (alloc failure, noreturn). No null guards or
SEH beyond the original. Calls: sub_eec6ec0 (memcpy), sub_75720, sub_9bc830, and the
vtable[8] allocate function pointer loaded from gameData(0x1233E1A8).
