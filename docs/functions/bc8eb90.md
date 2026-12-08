# sub_bc8eb90

- RVA: 0xbc8eb90
- Size: 0x5ba7 (end 0xbc94737)
- Name: VV frame-graph builder

## Function-wide facts

- Prologue: push rbp, r15, r14, r13, r12, rsi, rdi, rbx; sub rsp, 0x4B8; lea rbp,[rsp+0x80]; saves xmm7 at [rbp+0x420], xmm6 at [rbp+0x410]; [rbp+0x408]=0xFFFFFFFFFFFFFFFE.
- Frame size (rsp decrement): 0x4B8.
- Saved registers: rbp, r15, r14, r13, r12, rsi, rdi, rbx, xmm6, xmm7.
- Argument map (x64 MSVC ABI): rcx -> r12 (arg0), rdx -> rsi (arg1), r8 -> rbx (arg2), r9 -> rdi (arg3).
- Local slots: [rbp+0x400] holds r12 (arg0).
- Jump table at 0xf44b4b0 (switch on eax in [0..9]).
- Chunk boundaries: docs/data/native_chunks/bc8eb90.tsv.

## Chunks

See docs/data/native_chunks/bc8eb90.tsv.

## Chunk state

Chunk 2 (`0xbc9037e..0xbc91b7c`, source `src/client/features/render/native/bgfx/sub_bc8eb90_chunk2.cpp`)
is a slice of the original body and therefore inherits the live register file of the
previous chunk. `native::ChunkState_bc8eb90_c01` (`sub_bc8eb90_chunk2.h`) carries:

- `rax` — the pending indirect-call target for the first guarded dispatch
  (`0xbc90385  call qword ptr [0xF99FFA0]`); the slot at 0xF99FFA0 is the MSVC
  guard `jmp rax`, never called. `rcx` is the allocator object, `rdx` the size.
- `rbx, rbp, rsi, rdi, r12..r15` — callee-saved registers at chunk entry.
- `rcx, rdx, r8, r9` — scratch/argument registers at chunk entry.
- `xmm6`, `xmm7` — saved SSE registers (`xmm6` is read by `movsd [rdi+0x44],xmm6`
  at 0xbc90bde / 0xbc90c48 / 0xbc91840 / 0xbc918aa).
- `stack_base` — rbp of the original frame; all `[rbp+off]` slots are
  `slot<T>(off)` over this pointer.

Every `call qword ptr [0xF99FFA0]` in this chunk is the compiler's guarded indirect
call; the real target is the value the listing has in rax at that instruction
(vtable slot +8 for allocation, +8 for clone, +0x20 for the deleting destructor,
+0 / +8 for the two refcount deletes). The chunk calls that pointer with the
register arguments the listing sets up (rcx, rdx/r8/r9). The two `call r8` sites
(0xbc90a41, 0xbc916d7) load the guard into r8 but dispatch to the same rax value.

Layout (checked in the .cpp):

```cpp
static_assert(offsetof(native::ChunkState_bc8eb90_c01, rbx) == 0x08, "...");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, r15) == 0x40, "...");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, rcx) == 0x48, "...");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, xmm6) == 0x70, "...");
static_assert(offsetof(native::ChunkState_bc8eb90_c01, stack_base) == 0x90, "...");
static_assert(sizeof(native::ChunkState_bc8eb90_c01) == 0xA0, "...");
```

## Reversed source (complete)

This section covers chunk 2 (`0xbc9037e..0xbc91b7c`) only; the other chunks have
their own source files and sections. The full C++ is
`src/client/features/render/native/bgfx/sub_bc8eb90_chunk2.cpp`; every block there
carries its `// 0x..0x..` range. Instruction phases:

| range | effect |
|---|---|
| 0xbc9037e..0xbc90392 | allocate `r14+0x28` via pending rax target; null -> out 0xBC9389B |
| 0xbc903a9..0xbc903bd | retry path: allocate `r14+1`; null -> out 0xBC938A9 |
| 0xbc903c3..0xbc9042e | commit new string block, store 0xA0/0xA8 fields, memcpy (0xEEC6EC0), append pair to vector at [rbp+0x400] |
| 0xbc90433..0xbc90526 | vector reallocation: capacity math, small/large allocation paths, align, null -> out 0xBC93F34/0xBC93928/0xBC93918 |
| 0xbc9052c..0xbc90619 | move old elements, append new pair (three loop variants) |
| 0xbc9061b..0xbc9064e | `sub_130ee0` commit, mark element, set [rcx+0x58], `sub_56939c0` |
| 0xbc90653..0xbc906ce | string assign into [rbp+0x400]+0x58 (`sub_9d6d0` / `sub_eec6de0`) |
| 0xbc906d2..0xbc90787 | release assigned string, `FnDestroy` at [rbp+0x170] (0xbc90776) |
| 0xbc90787..0xbc909e4 | SSO releases of strings 0x110/0x258/0x358/0x328/0x50/0x390/0x2E8/0x3D0, `FnDestroy` at [rbp+0xB0] (0xbc908d5) |
| 0xbc909e9..0xbc90b25 | refcount bump, "…hashe" name node, task-name string build, `sub_568ad40` |
| 0xbc90b2b..0xbc90cad | 0x138-byte node init (vtable 0xF44B3F0), `sub_76a8a0` |
| 0xbc90cb2..0xbc90f18 | task-record header copy from [rbp+0x4D0]/[rbp+0x4E0] |
| 0xbc90f1f..0xbc91006 | 0xC0-byte node (vtable 0xF0EFA20), clone/`FnDestroy` of [rbp+0x180] (0xbc90fcf/0xbc90ff5) |
| 0xbc91006..0xbc9135b | 0x138-node string body, second vector append + reallocation, `sub_130ee0` |
| 0xbc9135b..0xbc91457 | mark element, three `sub_5693a80`, string assign, `sub_bc97070` |
| 0xbc9145c..0xbc9154b | SSO releases, `FnDestroy` at [rbp+0x2C0] (0xbc91545) |
| 0xbc91556..0xbc91587 | refcount-2 object release: two virtual deletes |
| 0xbc9158d..0xbc9169c | SSO releases of strings 0x250/0x390/0x2E8/0x3D0 |
| 0xbc916a1..0xbc91901 | "…uild" name node, 0x130-byte node (vtable 0xF44B420), `sub_568ad40`, `sub_76a8a0` |
| 0xbc91907..0xbc91aa9 | task-record header rebuild, 0xB0-byte object (vtable 0xF083590) |
| 0xbc91aa9..0xbc91b76 | clone/`FnDestroy` of [rbp+0x170] (0xbc91b49/0xbc91b76, chunk's last instruction) |

Calls in the range, verbatim:

```text
0xbc90385  call qword ptr [0xF99FFA0]
0xbc903b0  call qword ptr [0xF99FFA0]
0xbc903f9  call 0xEEC6EC0
0xbc904d2  call qword ptr [0xF99FFA0]
0xbc90512  call qword ptr [0xF99FFA0]
0xbc9062b  call 0x130EE0
0xbc9064e  call 0x56939C0
0xbc906a9  call 0x9D6D0
0xbc906c9  call 0xEEC6DE0
0xbc90734  call 0xE935700
0xbc90776  call qword ptr [0xF99FFA0]
0xbc907c7  call 0xE935700
0xbc90829  call 0xE935700
0xbc9086e  call 0xE935700
0xbc908b3  call 0xE935700
0xbc908d5  call qword ptr [0xF99FFA0]
0xbc90915  call 0xE935700
0xbc9095a  call 0xE935700
0xbc9099f  call 0xE935700
0xbc909e4  call 0xE935700
0xbc90a41  call r8
0xbc90b25  call 0x568AD40
0xbc90b9d  call qword ptr [0xF99FFA0]
0xbc90cad  call 0x76A8A0
0xbc90f32  call qword ptr [0xF99FFA0]
0xbc90fcf  call qword ptr [0xF99FFA0]
0xbc90ff5  call qword ptr [0xF99FFA0]
0xbc910a0  call qword ptr [0xF99FFA0]
0xbc910cb  call qword ptr [0xF99FFA0]
0xbc91111  call 0xEEC6EC0
0xbc911ef  call qword ptr [0xF99FFA0]
0xbc9122f  call qword ptr [0xF99FFA0]
0xbc9134b  call 0x130EE0
0xbc9136e  call 0x56939C0
0xbc91382  call 0x5693A80
0xbc91396  call 0x5693A80
0xbc913aa  call 0x5693A80
0xbc913ff  call 0x9D6D0
0xbc9141e  call 0xEEC6DE0
0xbc91457  call 0xBC97070
0xbc91496  call 0xE935700
0xbc914db  call 0xE935700
0xbc91520  call 0xE935700
0xbc91545  call qword ptr [0xF99FFA0]
0xbc91571  call qword ptr [0xF99FFA0]
0xbc91587  call qword ptr [0xF99FFA0]
0xbc915cd  call 0xE935700
0xbc91612  call 0xE935700
0xbc91657  call 0xE935700
0xbc9169c  call 0xE935700
0xbc916d7  call r8
0xbc917a8  call 0x568AD40
0xbc917ff  call qword ptr [0xF99FFA0]
0xbc91901  call 0x76A8A0
0xbc91aa9  call qword ptr [0xF99FFA0]
0xbc91b49  call qword ptr [0xF99FFA0]
0xbc91b76  call qword ptr [0xF99FFA0]
```

Call target classes: 0x130EE0, 0x568AD40, 0x56939C0, 0x5693A80, 0xBC97070 are
lift-set (`lift`); 0x9D6D0 and 0x76A8A0 are boundary `stl`; 0xE935700,
0xEEC6DE0, 0xEEC6EC0 are `lift` (forwarded at the milestone gate). No target is
missing from both tables.
## Chunk state (unit c00)

Chunk 1 (0xbc8eb90..0xbc9037e) is the function entry/prologue plus the first setup through the jb at 0xbc9037c. It establishes the frame (sub rsp,0x4B8; lea rbp,[rsp+0x80]) and leaves the register file for chunk 2 (ChunkState_bc8eb90_c01 in sub_bc8eb90_chunk2.h): rax=pending alloc fn, rcx=allocator object, rdx=size, rbx/rsi/rdi/r12..r15/xmm6/xmm7/rbp live, stack_base=rbp.

## Reversed source (complete) - unit c00

See src/client/features/render/native/bgfx/sub_bc8eb90.cpp (// CHUNK 0xbc8eb90..0xbc9037e). Every instruction in 0xbc8eb90..0xbc9037e is covered by the cited range 0xbc8eb90..0xbc9037c; all calls quoted verbatim in the #if 0 block. Calls: 0x567c8b0, 0xe86b370, 0xe869ff0, 0xbc09250, 0x5679db0 (x8), 0x9d6d0 (stl boundary), 0x568ad40 (x2), 0x56939c0, 0x5693a80, 0xbc964d0, 0x7a7870, 0xbc962c0, 0xe935700 (x6), 0x76a8a0 (stl boundary), guard thunk via slot 0xF99FFA0. No unresolved calls.

## Chunk state (unit c00)

Chunk 1 (0xbc8eb90..0xbc9037e) is the function entry/prologue plus the first setup through the jb at 0xbc9037c. It establishes the frame (sub rsp,0x4B8; lea rbp,[rsp+0x80]) and leaves the register file for chunk 2 (ChunkState_bc8eb90_c01 in sub_bc8eb90_chunk2.h): rax=pending alloc fn, rcx=allocator object, rdx=size, rbx/rsi/rdi/r12..r15/xmm6/xmm7/rbp live, stack_base=rbp.

## Reversed source (complete) - unit c00

See src/client/features/render/native/bgfx/sub_bc8eb90.cpp (// CHUNK 0xbc8eb90..0xbc9037e). Every instruction in 0xbc8eb90..0xbc9037e is covered by the cited range 0xbc8eb90..0xbc9037c; all calls quoted verbatim in the #if 0 block. Calls: 0x567c8b0, 0xe86b370, 0xe869ff0, 0xbc09250, 0x5679db0 (x8), 0x9d6d0 (stl boundary), 0x568ad40 (x2), 0x56939c0, 0x5693a80, 0xbc964d0, 0x7a7870, 0xbc962c0, 0xe935700 (x6), 0x76a8a0 (stl boundary), guard thunk via slot 0xF99FFA0. No unresolved calls.


## Chunk state (unit c02)
Chunk 3 (0xbc91b7c..0xbc93379) is a slice; inherits live register file from chunk 2. ChunkState_bc8eb90_c02 carries rbx,rbp,rsi,rdi,r12..r15,rcx,rdx,r8,r9,xmm6,xmm7,stack_base.

## Reversed source (complete) - unit c02
Range 0xbc91b7c..0xbc93379. Source: src/client/features/render/native/bgfx/sub_bc8eb90_chunk3.cpp. Coverage: all instruction ranges cited in cpp; calls quoted verbatim. Chunk compiles in head against declared chunk state.

## Chunk state (unit c02)

ChunkState_bc8eb90_c02 (sizeof 0x90): rbx@0x00, rbp@0x08, rsi@0x10, rdi@0x18, r12@0x20, r13@0x28, r14@0x30, r15@0x38, rcx@0x40, rdx@0x48, r8@0x50, r9@0x58, xmm6@0x60, xmm7@0x70, stack_base@0x80. stack_base == rbp of original frame. slot<T>(off) reads [rbp+off].

Callee set: sub_130ee0, sub_9d6d0, sub_568ad40, sub_56939c0, sub_5693a80, sub_76a8a0, sub_bc962c0, sub_bc964d0, sub_7a7870, sub_9bc830, sub_e935700, sub_eec6de0, sub_eec6ec0.

Indirect dispatches via FnAlloc/FnClone/FnDestroy/FnDelete using native::gameData<uint64_t>(0xF99FFA0).

## Reversed source (complete) - unit c02

See src/client/features/render/native/bgfx/sub_bc8eb90_chunk3.cpp for the complete lifted implementation covering 0xbc91b7c..0xbc93379.
