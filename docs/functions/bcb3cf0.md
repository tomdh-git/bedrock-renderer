# sub_bcb3cf0

- RVA: 0xbcb3cf0, size 0x2119 (per data file), name: VV frame-graph builder
- Frame: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x988; lea rbp,[rsp+0x80]; movaps [rbp+0x8F0],xmm6; qword [rbp+0x8E8]=0xFFFFFFFFFFFFFFFE.
- Args (x64 ABI): rcx=a0, rdx=a1 (rbx), r8=a2 (rsi), r9=a3 (saved [rbp+0x8E0]); stack args [rbp+0x970]=a4 (r13), [rbp+0x978]=a5 (r15).
- Saved/locals: rbp frame; local slots rbp-0x50 (16 bytes from a1), rbp+0x40, rbp+0x7D0/7D8, rbp+0x7E0/7E8, rbp+0x7F0.., rbp+0x800/808/810/818, rbp+0x838/840, rbp+0x8B0, rbp+0x8E0/8E8/8F0 (xmm6). r12 from [r15+8]; r13 from [a4+8].
- Jump tables: none identified in this plan pass (TBD by chunk units).
- Chunk boundaries: see docs/data/native_chunks/bcb3cf0.tsv.

## Chunk state (for chunk lifting)

Per docs/data/native_chunks/bcb3cf0.tsv, chunk 2 is range 0xbcb54d0..0xbcb5e09.

Live state at chunk entry (0xbcb54d0):
- rbp = rsp+0x80 (frame base, established in prologue)
- rbx = a1 (arg 1, preserved)
- rsi = a2 (arg 2, preserved)
- r12, r13, r14, r15 (preserved regs)
- xmm6 saved at [rbp+0x8F0]
- Stack frame: 0x988 bytes below rbp+0x80 (i.e., rsp at entry to chunk)
- Local slots accessible via rbp: rbp-0x50, rbp+0x40, rbp+0x7D0/7D8, rbp+0x7E0/7E8, rbp+0x7F0.., rbp+0x800/808/810/818, rbp+0x838/840, rbp+0x8B0, rbp+0x8E0/8E8/8F0 (xmm6)
- r12 from [r15+8]; r13 from [a4+8]

ChunkState_bcb3cf0_c2 struct models this state (stack as byte array, register aliases).

Chunk 1 enters at 0xbcb3cf0 with rcx=a0, rdx=a1, r8=a2, r9=a3, [rsp+0x28]=a4, [rsp+0x30]=a5.
It builds the frame (rbp=rsp+0x80), saves a3 at [rbp+0x8E0], and at 0xbcb54d0 hands chunk 2:
rbx=a1, rsi=a2, r12=[r15+8] (true branch) or [r13+8] (false branch), r13=[a4+8] (true) or the
r13 argument (false), r14=[0x12AE24E8] (or a0 in the false branch), r15=[0x12AE24E8] (true) or a5 (false),
plus the local slots at rbp+0x40..0x8C8 (object at rbp+0x2C0, strings at rbp+0x1D0..0x208, the
0x848 temp string, etc.). `ChunkState_bcb3cf0_1` (chunk 1 header) models the register aliases and
the rbp-relative slots that chunk 2 reads; the real stack frame is the original 0x988-byte frame.

## Reversed source (complete)

### Chunk 1: 0xbcb3cf0..0xbcb54d0

First instruction: 0xbcb3cf0  push rbp
Last instruction: 0xbcb54cd  nop [rax]

`src/client/features/render/native/bgfx/sub_bcb3cf0_chunk1.cpp` is the ordered translation. Every
instruction of the range falls in one of these cited phases:

- 0xbcb3cf0..0xbcb3d40 prologue: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x988;
  lea rbp,[rsp+0x80]; save xmm6 at [rbp+0x8F0]; cookie 0xFFFFFFFFFFFFFFFE at [rbp+0x8E8];
  [rbp+0x8E0]=r9; rsi=r8; rbx=rdx; r15=[rbp+0x978]; r13=[rbp+0x970]; rdx+=0x18;
  cmp byte [rcx+0x15],1; jne 0xBCB41D1.
- 0xbcb3d46..0xbcb3e27 true branch (a0+0x15==1): copy a1 head to rbp-0x50/-0x40;
  sub_e869ff0(rbp-0x38, a1); save [a1+0x90] to rbp+0x40 and zero it; load globals
  0x12AE24F0/F8/2500/24E8/2504/250C into rbp+0x7E0..0x840; r12=[r15+8]; r13=[r13+8];
  build the two SSO strings at rbp+0x7F0/0x800; copy the a2 string view to rbp+0x7D0/0x7D8.
- 0xbcb41d1..0xbcb446e false branch (a0+0x15!=1): r14=rcx; the same a1 head save and
  sub_e869ff0; the same [a1+0x90] save; build the transform/identity block at rbp+0x48..0x1CA
  (0x3F800000 entries, zero fills, byte flags); copy a1[0] to rbp+0xD0/0xD8; load globals
  0x12AE24E8/2510/2518 into rbp+0x740..0x830; r12=[r13+8]; build the same two SSO strings;
  copy the a2 string view to rbp+0x838/0x840.
- 0xbcb3e2a..0xbcb3eec / 0xbcb443e..0xbcb4666 merge: sub_568ad40(rbp+0x8B0, <view>); move the
  result into rbp+0x1D0/0x1E0; reset the temp string; copy rbp-0x50 to rbp+0x1F0/0x200;
  sub_e869ff0(rbp+0x208, rbp-0x38); then the allocator block.
- 0xbcb3eae..0xbcb3fdc / 0xbcb44c2..0xbcb4666: store rbp+0x40 -> rbp+0x280, zero rbp+0x40 and
  rbp+0x2C0, allocate 0x130 through the allocator object at 0x1233E1A8 (vtable slot +8), initialise
  the new object (vptr = imageBase()+0xF44BE30, 0x3F800000 identity blocks, xmm6 clamp constant
  0xEFD3400), store the pointer to rbp+0x2C0, test it.
- 0xbcb3fe9..0xbcb54cf main body: sub_76a8a0(rbp+0x848, rsi); copy the 0x848 string/waves into
  rbp+0x878..0x8A0; assemble the node description at rbp+0x758..0x7C0; then the remaining
  allocator-backed sub-objects and vector swaps, ending with the compare/jne loops at
  0xbcb54a7 and 0xbcb54fc that cross into chunk 2 at 0xbcb54d0.

Calls in this chunk (verbatim; all are also in the `#if 0` block of the source):
```
0xbcb3d5c  call 0xE869FF0
0xbcb3e46  call 0x568AD40
0xbcb3ea8  call 0xE869FF0
0xbcb3edf  call qword ptr [0xF99FFA0]
0xbcb3ff3  call 0x76A8A0
0xbcb416d  call 0xE869FF0
0xbcb41ea  call 0xE869FF0
0xbcb445a  call 0x568AD40
0xbcb44bc  call 0xE869FF0
0xbcb4651  call qword ptr [0xF99FFA0]
0xbcb4770  call 0x76A8A0
0xbcb48cc  call 0xE869FF0
0xbcb4aa1  call qword ptr [0xF99FFA0]
0xbcb4ac7  call qword ptr [0xF99FFA0]
0xbcb4b71  call qword ptr [0xF99FFA0]
0xbcb4c34  call qword ptr [0xF99FFA0]
0xbcb4c5a  call qword ptr [0xF99FFA0]
0xbcb4d00  call qword ptr [0xF99FFA0]
0xbcb4dc3  call qword ptr [0xF99FFA0]
0xbcb4dea  call qword ptr [0xF99FFA0]
0xbcb4e3b  call 0xE869FF0
0xbcb4ec4  call qword ptr [0xF99FFA0]
0xbcb4eef  call qword ptr [0xF99FFA0]
0xbcb4f26  call 0xEEC6EC0
0xbcb4ffd  call qword ptr [0xF99FFA0]
0xbcb502e  call qword ptr [0xF99FFA0]
0xbcb5055  call qword ptr [0xF99FFA0]
0xbcb50a6  call 0xE869FF0
0xbcb52b1  call qword ptr [0xF99FFA0]
0xbcb52dc  call qword ptr [0xF99FFA0]
0xbcb5313  call 0xEEC6EC0
0xbcb53ea  call qword ptr [0xF99FFA0]
0xbcb5422  call qword ptr [0xF99FFA0]
0xbcb5434  call 0x9BC830
```

Indirect allocator call, corrected: at 0xbcb3ecc..0xbcb3edf the game loads the allocator object,
its vtable and slot +8, then calls with the OBJECT in RCX and the size in RDX; `call qword ptr
[0xF99FFA0]` targets the pointer in RAX (the compiler's guard dispatch is not the callee):
```
0xbcb3ecc  mov rcx,[0x1233E1A8]
0xbcb3ed3  mov rax,[rcx]
0xbcb3ed6  mov rax,[rax+8]
0xbcb3eda  mov edx,0x130
0xbcb3edf  call qword ptr [0xF99FFA0]
```
The lift is `void* obj = gameData<void*>(0x1233E1A8); Fn fn = (Fn)(*reinterpret_cast<void***>(obj))[1]; fn(obj, 0x130);`.
The allocated object's first qword is an address, not a load: `0xbcb3ef2  lea rax,[0xF44BE30]`,
`0xbcb3ef9  mov [rdi],rax`.

### Chunk 2: 0xbcb54d0..0xbcb5e09

First instruction: 0xbcb54d0  movups [rax+rdx],xmm0
Last instruction: 0xbcb5e08  int3 (padding after ret at 0xbcb5d29)

This chunk implements:
1. Two vector swap loops (16-byte element swaps between two vectors)
2. A call to sub_130ee0 followed by sub_5693a80 setup
3. Multiple std::string buffer operations (SSO checks, copies, destructors)
4. Multiple string cleanup sequences with sub_e935700 (vector/string destructor)
5. Indirect calls via data slot 0xF99FFA0 (sub_eea6040, vendor thunk)
6. Two more vector swap loops
7. A call to sub_130ee0, sub_568c420, sub_5693a80
8. More string operations and cleanup
9. Function epilogue (restore xmm6, rsp, pop regs, ret)
10. Cold paths with calls to sub_78ed0, sub_9bc830, [0xF9A8C78], sub_75720, sub_75740

Calls in this chunk (all quoted verbatim):
- 0xbcb5548  call 0x130EE0 (lift, in callees_in_set)
- 0xbcb556b  call 0x5693A80 (lift, in callees_in_set)
- 0xbcb558d  call 0x5693A80 (lift, in callees_in_set)
- 0xbcb55e2  call 0x9D6D0 (stl, boundary)
- 0xbcb5601  call 0xEEC6DE0 (UNRESOLVED, not in lift set or boundary)
- 0xbcb566c  call 0xE935700 (lift, auto-unresolved->lift per native_boundary.tsv line 505)
- 0xbcb56a7  call qword ptr [0xF99FFA0] (vendor thunk sub_eea6040, boundary line 506)
- 0xbcb56f8  call 0xE935700 (lift)
- 0xbcb575a  call 0xE935700 (lift)
- 0xbcb579f  call 0xE935700 (lift)
- 0xbcb5806  call qword ptr [0xF99FFA0] (vendor thunk, boundary)
- 0xbcb582d  call qword ptr [0xF99FFA0] (vendor thunk, boundary)
- 0xbcb583f  call 0x9BC830 (alloc, boundary)
- 0xbcb5958  call 0x130EE0 (lift)
- 0xbcb597b  call 0x568C420 (lift, in callees_in_set)
- 0xbcb599d  call 0x5693A80 (lift)
- 0xbcb59f2  call 0x9D6D0 (stl, boundary)
- 0xbcb5a01  call 0xEEC6DE0 (UNRESOLVED, not in lift set or boundary)
- 0xbcb5a7c  call 0xE935700 (lift)
- 0xbcb5ab7  call qword ptr [0xF99FFA0] (vendor thunk, boundary)
- 0xbcb5b08  call 0xE935700 (lift)
- 0xbcb5b6a  call 0xE935700 (lift)
- 0xbcb5baf  call 0xE935700 (lift)
- 0xbcb5c12  call qword ptr [0xF99FFA0] (vendor thunk, boundary)
- 0xbcb5c63  call 0xE935700 (lift)
- 0xbcb5cc5  call 0xE935700 (lift)
- 0xbcb5d0a  call 0xE935700 (lift)
- 0xbcb5d2a  call 0x78ED0 (crt, boundary)
- 0xbcb5ddd  call qword ptr [0xF9A8C78] (UNRESOLVED, not in boundary.tsv)
- 0xbcb5de4  call 0x75720 (stl, boundary)
- 0xbcb5dea  call 0x75720 (stl, boundary)
- 0xbcb5df0  call 0x75740 (stl, boundary)
- 0xbcb5df6  call 0x75740 (stl, boundary)
- 0xbcb5dfc  call 0x75740 (stl, boundary)
- 0xbcb5e02  call 0x75740 (stl, boundary)

Source files:
- src/client/features/render/native/bgfx/sub_bcb3cf0_chunk2.h (chunk state, layout constants, static_asserts, ABI signature)
- src/client/features/render/native/bgfx/sub_bcb3cf0_chunk2.cpp (implementation with LIFT marker)