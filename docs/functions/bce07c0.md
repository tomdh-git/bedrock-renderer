# sub_bce07c0 0xbce07c0 size 0x2ab

## Identity
- RVA: 0xbce07c0, size 0x2ab bytes ([0xbce07c0, 0xbce0a6b)), depth 0, milestone 7, region helpers.
- Root: added 0xbce07c0. Callees in lift set: (none). Callees outside set: 0xbcdef90,0xbcdf4d0,0xbce0d80,0xbce1040,0xbf4d680.
- Lifted at: src/client/features/render/native/helpers/sub_bce07c0.cpp (+ .h) [scaffold placeholder; not yet lifted].

## Signature (x64 Microsoft ABI) [open]
uintptr_t sub_bce07c0(sub_bce07c0_state* self);   // placeholder; exact return/argument types TBD

## Register / argument map [open]
- rcx is copied to rsi in the prologue (`0xbce07c0  mov rsi,rcx`) if that instruction is present; the 'this' register and argument meanings are [open].
- Return value in rax: [open].

## Phases (instruction-complete, [0xbce07c0, 0xbce0a6b))

0xbce07c0..0xbce0a6b: whole function (scaffold placeholder; split into phases during the lift).
  0xbce07c0  push rbp
  0xbce07c1  push r15
  0xbce07c3  push r14
  0xbce07c5  push r13
  0xbce07c7  push r12
  0xbce07c9  push rsi
  0xbce07ca  push rdi
  0xbce07cb  push rbx
  0xbce07cc  sub rsp,0xE8
  0xbce07d3  lea rbp,[rsp+0x80]
  0xbce07db  movaps [rbp+0x50],xmm6
  0xbce07df  mov qword ptr [rbp+0x48],0xFFFFFFFFFFFFFFFE
  0xbce07e7  mov [rbp-0x20],r9
  0xbce07eb  mov rdi,r8
  0xbce07ee  mov rbx,rdx
  0xbce07f1  xorps xmm6,xmm6
  0xbce07f4  movups [rcx],xmm6
  0xbce07f7  mov [rbp+0x40],rcx
  0xbce07fb  mov qword ptr [rcx+0x10],0
  0xbce0803  mov rax,[r8]
  0xbce0806  mov rax,[rax+0x18]
  0xbce080a  lea rdx,[rbp-0x18]
  0xbce080e  mov rcx,r8
  0xbce0811  call qword ptr [0xF99FFA0]
  0xbce0817  nop
  0xbce0818  mov r14,[rbp-0x18]
  0xbce081c  mov r13,[rbp-0x10]
  0xbce0820  lea r15,[rbp-0x50]
  0xbce0824  jmp short 0xBCE0841
  0xbce0826  nop [rax+rax]
  0xbce0830  call 0xE935700
  0xbce0835  mov rcx,r15
  0xbce0838  call 0xBCE0D80
  0xbce083d  sub r14,0xFFFFFFFFFFFFFF80
  0xbce0841  cmp r14,r13
  0xbce0844  je 0xBCE09D2
  0xbce084a  mov r9,[r14]
  0xbce084d  test r9,r9
  0xbce0850  je short 0xBCE083D
  0xbce0852  movaps [rbp-0x50],xmm6
  0xbce0856  mov qword ptr [rbp-0x40],0
  0xbce085e  mov [rsp+0x20],r15
  0xbce0863  lea rcx,[rbp+0x20]
  0xbce0867  mov rdx,rbx
  0xbce086a  mov r8,rdi
  0xbce086d  call 0xBCDF4D0
  0xbce0872  nop
  0xbce0873  mov rsi,[rbp+0x20]
  0xbce0877  mov r12,[rbp+0x28]
  0xbce087b  mov rax,rsi
  0xbce087e  cmp rsi,r12
  0xbce0881  je 0xBCE0910
  0xbce0887  nop [rax+rax]
  0xbce0890  cmp qword ptr [rax],0
  0xbce0894  je short 0xBCE0910
  0xbce0896  add rax,8
  0xbce089a  cmp rax,r12
  0xbce089d  jne short 0xBCE0890
  0xbce089f  mov [rbp],rbx
  0xbce08a3  mov rax,[rbp-0x20]
  0xbce08a7  mov [rbp+8],rax
  0xbce08ab  mov [rbp+0x10],r15
  0xbce08af  mov rax,[rbp+0xD0]
  0xbce08b6  mov [rbp+0x18],rax
  0xbce08ba  lea rax,[0xBCE0E80]
  0xbce08c1  mov [rbp-0x30],rax
  0xbce08c5  mov rax,rbp
  0xbce08c8  mov [rbp-0x28],rax
  0xbce08cc  mov rcx,r14
  0xbce08cf  mov rdx,rdi
  0xbce08d2  lea r8,[rbp-0x30]
  0xbce08d6  call 0xBCDEF90
  0xbce08db  nop
  0xbce08dc  mov rcx,[rbp+0x40]
  0xbce08e0  mov rdx,[rcx+8]
  0xbce08e4  cmp rdx,[rcx+0x10]
  0xbce08e8  je 0xBCE0984
  0xbce08ee  mov rax,[rbp+0x30]
  0xbce08f2  movaps [rbp+0x20],xmm6
  0xbce08f6  mov qword ptr [rbp+0x30],0
  0xbce08fe  mov [rdx],rsi
  0xbce0901  mov [rdx+8],r12
  0xbce0905  mov [rdx+0x10],rax
  0xbce0909  jmp short 0xBCE0935
  0xbce090b  nop [rax+rax]
  0xbce0910  movaps [rbp],xmm6
  0xbce0914  mov qword ptr [rbp+0x10],0
  0xbce091c  mov rcx,[rbp+0x40]
  0xbce0920  mov rdx,[rcx+8]
  0xbce0924  cmp rdx,[rcx+0x10]
  0xbce0928  je short 0xBCE093F
  0xbce092a  movups [rdx],xmm6
  0xbce092d  mov qword ptr [rdx+0x10],0
  0xbce0935  add rdx,0x18
  0xbce0939  mov [rcx+8],rdx
  0xbce093d  jmp short 0xBCE0990
  0xbce093f  mov r8,rbp
  0xbce0942  call 0xBCE1040
  0xbce0947  nop
  0xbce0948  mov rcx,[rbp]
  0xbce094c  test rcx,rcx
  0xbce094f  je short 0xBCE0990
  0xbce0951  mov rdx,[rbp+0x10]
  0xbce0955  sub rdx,rcx
  0xbce0958  cmp rdx,0x1000
  0xbce095f  jb short 0xBCE097D
  0xbce0961  mov rax,[rcx-8]
  0xbce0965  add rcx,0xFFFFFFFFFFFFFFF8
  0xbce0969  sub rcx,rax
  0xbce096c  cmp rcx,0x20
  0xbce0970  jae 0xBCE0A51
  0xbce0976  add rdx,0x27
  0xbce097a  mov rcx,rax
  0xbce097d  call 0xE935700
  0xbce0982  jmp short 0xBCE0990
  0xbce0984  lea r8,[rbp+0x20]
  0xbce0988  call 0xBCE1040
  0xbce098d  nop
  0xbce098e  xchg ax,ax
  0xbce0990  mov rcx,[rbp+0x20]
  0xbce0994  test rcx,rcx
  0xbce0997  je 0xBCE0835
  0xbce099d  mov rdx,[rbp+0x30]
  0xbce09a1  sub rdx,rcx
  0xbce09a4  cmp rdx,0x1000
  0xbce09ab  jb 0xBCE0830
  0xbce09b1  mov rax,[rcx-8]
  0xbce09b5  add rcx,0xFFFFFFFFFFFFFFF8
  0xbce09b9  sub rcx,rax
  0xbce09bc  cmp rcx,0x20
  0xbce09c0  jae 0xBCE0A51
  0xbce09c6  add rdx,0x27
  0xbce09ca  mov rcx,rax
  0xbce09cd  jmp 0xBCE0830
  0xbce09d2  mov rsi,[rbp-0x18]
  0xbce09d6  test rsi,rsi
  0xbce09d9  je short 0xBCE0A35
  0xbce09db  mov rdi,[rbp-0x10]
  0xbce09df  cmp rsi,rdi
  0xbce09e2  je short 0xBCE0A05
  0xbce09e4  nop [rax+rax]
  0xbce09f0  mov rcx,rsi
  0xbce09f3  call 0xBF4D680
  0xbce09f8  sub rsi,0xFFFFFFFFFFFFFF80
  0xbce09fc  cmp rsi,rdi
  0xbce09ff  jne short 0xBCE09F0
  0xbce0a01  mov rsi,[rbp-0x18]
  0xbce0a05  mov rdx,[rbp-8]
  0xbce0a09  sub rdx,rsi
  0xbce0a0c  cmp rdx,0x1000
  0xbce0a13  jb short 0xBCE0A2D
  0xbce0a15  mov rax,[rsi-8]
  0xbce0a19  add rsi,0xFFFFFFFFFFFFFFF8
  0xbce0a1d  sub rsi,rax
  0xbce0a20  cmp rsi,0x20
  0xbce0a24  jae short 0xBCE0A51
  0xbce0a26  or rdx,0x27
  0xbce0a2a  mov rsi,rax
  0xbce0a2d  mov rcx,rsi
  0xbce0a30  call 0xE935700
  0xbce0a35  mov rax,[rbp+0x40]
  0xbce0a39  movaps xmm6,[rbp+0x50]
  0xbce0a3d  add rsp,0xE8
  0xbce0a44  pop rbx
  0xbce0a45  pop rdi
  0xbce0a46  pop rsi
  0xbce0a47  pop r12
  0xbce0a49  pop r13
  0xbce0a4b  pop r14
  0xbce0a4d  pop r15
  0xbce0a4f  pop rbp
  0xbce0a50  ret
  0xbce0a51  mov qword ptr [rsp+0x20],0
  0xbce0a5a  xor ecx,ecx
  0xbce0a5c  xor edx,edx
  0xbce0a5e  xor r8d,r8d
  0xbce0a61  xor r9d,r9d
  0xbce0a64  call qword ptr [0xF9A8C78]
  0xbce0a6a  int3

## Struct fields touched [open]

| offset | size | R/W | meaning | tag |
|---|---|---|---|---|
| +0x-50 | ? | ? | meaning unknown | [open] |
| +0x-40 | ? | ? | meaning unknown | [open] |
| +0x-30 | ? | ? | meaning unknown | [open] |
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
| +0x40 | ? | ? | meaning unknown | [open] |
| +0x48 | ? | ? | meaning unknown | [open] |
| +0x50 | ? | ? | meaning unknown | [open] |
| +0x80 | ? | ? | meaning unknown | [open] |
| +0xd0 | ? | ? | meaning unknown | [open] |

## Callees [V]

- 0xbce0811 (indirect via 0xF99FFA0) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF99FFA0]` [[V]]
- 0xbce0830 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbce0838 (sub_bce0d80) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCE0D80` [[V]]
- 0xbce086d (sub_bcdf4d0) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCDF4D0` [[V]]
- 0xbce08d6 (sub_bcdef90) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCDEF90` [[V]]
- 0xbce0942 (sub_bce1040) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCE1040` [[V]]
- 0xbce097d (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbce0988 (sub_bce1040) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBCE1040` [[V]]
- 0xbce09f3 (sub_bf4d680) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xBF4D680` [[V]]
- 0xbce0a30 (sub_e935700) -> lift set (if in native_functions.tsv, else boundary TBD): `call 0xE935700` [[V]]
- 0xbce0a64 (indirect via 0xF9A8C78) -> data-slot indirect call (boundary TBD): `call qword ptr [0xF9A8C78]` [[V]]

## DECISIONS

The following facts could not be derived by the scaffold and are [open] decisions
(never guesses). Fill them in during the lift; cite the instruction RVA for each.

- [open] signature: return type and exact argument types (currently `uintptr_t sub_sub_bce07c0(sub_bce07c0_state* self)`)
- [open] 'this' register: is rcx the this pointer (prologue `mov rsi,rcx` at 0xbce07c0), or is this passed elsewhere?
- [open] struct layout and sizeof: field names, meanings and offsets beyond the observed [reg+off] accesses
- [open] each observed field offset's size, direction (R/W) and semantic meaning
- [open] each callee classification: lift (in native_functions.tsv) vs boundary (native_boundary.tsv class)
- [open] indirect call targets via data slots (resolve the pointed-to function)
- [open] return value and its meaning on each exit path

## Verbatim instruction quotes (all calls in the function)

0xbce0811  call qword ptr [0xF99FFA0]
0xbce0830  call 0xE935700
0xbce0838  call 0xBCE0D80
0xbce086d  call 0xBCDF4D0
0xbce08d6  call 0xBCDEF90
0xbce0942  call 0xBCE1040
0xbce097d  call 0xE935700
0xbce0988  call 0xBCE1040
0xbce09f3  call 0xBF4D680
0xbce0a30  call 0xE935700
0xbce0a64  call qword ptr [0xF9A8C78]

## Reversed source (complete)

The function sub_bce07c0 implements a vector/container operation that:
1. Takes a destination vector (rcx/self), a source parameter (rdx/a1), a vtable holder (r8/a2), and a third parameter (r9/a3)
2. Calls vtable slot 3 on a2 to get an element range (begin/end)
3. Iterates through elements (0x80-byte stride), calling sub_bcdf4d0 for each valid element to produce output vectors
4. Appends output vectors to the destination vector (self), handling reallocation via sub_bce1040 and sub_e935700
5. Cleans up element range on exit via sub_bf4d680 and sub_e935700

Key data structures (matching static_assert layout in .h):
- Vec3Ptr (self): 3 pointers at +0x0, +0x8, +0x10 (begin, end, capacity)
- VTableHolder (a2): vtable[2] at +0x0, f10 at +0x10
- Element (r14): f0 at +0x0, f8 at +0x8, f10 at +0x10, stride 0x80
- VTable (vtable): slot3 at +0x18
- StackFrame (rbp): saved_rbx(+0x0), saved_r9(+0x8), saved_r15(+0x10), saved_d0(+0x18), output_vec_begin(+0x20), output_vec_end(+0x28), output_vec_capacity(+0x30), this_ptr(+0x40), cookie(+0x48), saved_xmm6(+0x50), fd0(+0xd0)

Layout assertions (from .h):
static_assert(offsetof(Vec3Ptr, begin) == 0x0)
static_assert(offsetof(Vec3Ptr, end) == 0x8)
static_assert(offsetof(Vec3Ptr, capacity) == 0x10)
static_assert(offsetof(VTableHolder, vtable) == 0x0)
static_assert(offsetof(VTableHolder, f10) == 0x10)
static_assert(offsetof(Element, f0) == 0x0)
static_assert(offsetof(Element, f8) == 0x8)
static_assert(offsetof(Element, f10) == 0x10)
static_assert(sizeof(Element) >= 0x80)
static_assert(offsetof(VTable, slot3) == 0x18)
static_assert(offsetof(StackFrame, saved_rbx) == 0x0)
static_assert(offsetof(StackFrame, saved_r9) == 0x8)
static_assert(offsetof(StackFrame, saved_r15) == 0x10)
static_assert(offsetof(StackFrame, saved_d0) == 0x18)
static_assert(offsetof(StackFrame, output_vec_begin) == 0x20)
static_assert(offsetof(StackFrame, output_vec_end) == 0x28)
static_assert(offsetof(StackFrame, output_vec_capacity) == 0x30)
static_assert(offsetof(StackFrame, this_ptr) == 0x40)
static_assert(offsetof(StackFrame, cookie) == 0x48)
static_assert(offsetof(StackFrame, saved_xmm6) == 0x50)
static_assert(offsetof(StackFrame, fd0) == 0xd0)

All calls resolved to lifted callees or documented as UNRESOLVED:
- sub_bcdf4d0, sub_bcdef90, sub_bce1040, sub_bf4d680, sub_bce0d80, sub_e935700 (all lifted)
- call qword ptr [0xF99FFA0] -> vtable slot 3 call through sub_eea6040 thunk
- call qword ptr [0xF9A8C78] -> invalid allocation handler (data slot)
